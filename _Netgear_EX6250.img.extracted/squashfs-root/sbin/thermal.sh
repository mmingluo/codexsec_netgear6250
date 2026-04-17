#!/bin/sh

highestTemp=0
lowestTemp=0
highestTemp_wifi0=0
lowestTemp_wifi0=0
highestTemp_wifi1=0
lowestTemp_wifi1=0
otpEnable="true"
otpTriggerStatus="Not triggered"
last_otpTriggerStatus="Not triggered"
otpTriggerCount=0
otpTriggerLongestDuration=0

thermal_board_file=/tmp/thermal_board.conf
thermal_wifi0_file=/tmp/thermal_wifi0.conf
thermal_wifi1_file=/tmp/thermal_wifi1.conf


usage()
{
	echo "Usage: $0 <on-board high threshold> <on-board low threshold> <check period>"
	echo "default: 93 87 60"
	exit
}

i2c_sensor_init()
{
	i2cset -y -f 0 0x4a 0x1 0x1 b
	i2cset -y -f 0 0x4a 0x3 0x0062 w
	i2cset -y -f 0 0x4a 0x1 0x0 b
}

i2c_sensor_get_temp()
{
	hex_temperature_org=`i2cget -y -f 0 0x4a 0x0 w`
	high_temp=`echo $hex_temperature_org | cut -c 5-6`
	low_temp=`echo $hex_temperature_org | cut -c 3-4`
	hex_temperature=0x$high_temp$low_temp

	dec_temperature=`echo $(($hex_temperature))`		# hex to dec
	temperature=$(($dec_temperature/32/8))			# transfore as PCT2075D data sheet

	echo $temperature
}

#level_dc_set wifi0 0
#level_dc_set wifi1 0
level_dc_set()
{
	wifi=$1
	dc=${2:-0}
	thermaltool -i $wifi -set -e 1 -off0 $dc -hi0 150 -lo0 -100
	thermaltool -i $wifi -set -e 1 -off1 $dc -hi1 150 -lo1 -100
	thermaltool -i $wifi -set -e 1 -off2 $dc -hi2 150 -lo2 -100
	thermaltool -i $wifi -set -e 1 -off3 $dc -hi3 150 -lo3 -100
}

thermal_check()
{
	board_hi=${1:-93}
	board_lo=${2:-87}
	delay=${3:-60}

	while [ 1 ]
	do
		thermal_board=$(i2c_sensor_get_temp)
		thermal_board_wifi0=`thermaltool -i wifi0 -get |grep "sensor temperature" | awk '{print $3}' |sed s/,//g`
		thermal_board_wifi1=`thermaltool -i wifi1 -get |grep "sensor temperature" | awk '{print $3}' |sed s/,//g`

		if [ $thermal_board -le $lowestTemp ]; then
			lowestTemp=$thermal_board
		else
			highestTemp=$thermal_board
		fi
		[ $lowestTemp = 0 ] && lowestTemp=$thermal_board
		[ $highestTemp = 0 ] && highestTemp=$thermal_board

		if [ $thermal_board_wifi0 -le $lowestTemp_wifi0 ]; then
			lowestTemp_wifi0=$thermal_board_wifi0
		else
			highestTemp_wifi0=$thermal_board_wifi0
		fi
		[ $lowestTemp_wifi0 = 0 ] && lowestTemp_wifi0=$thermal_board_wifi0
		[ $highestTemp_wifi0 = 0 ] && highestTemp_wifi0=$thermal_board_wifi0

		if [ $thermal_board_wifi1 -le $lowestTemp_wifi1 ]; then
			lowestTemp_wifi1=$thermal_board_wifi1
		else
			highestTemp_wifi1=$thermal_board_wifi1
		fi
		[ $lowestTemp_wifi1 = 0 ] && lowestTemp_wifi1=$thermal_board_wifi1
		[ $highestTemp_wifi1 = 0 ] && highestTemp_wifi1=$thermal_board_wifi1
		
		cur_0=`thermaltool -i wifi0 -get |grep 'level: 0, low thresold' |awk -F '[ ,:]+' '{print $3 $6 $9 $11}'`
		cur_1=`thermaltool -i wifi1 -get |grep 'level: 0, low thresold' |awk -F '[ ,:]+' '{print $3 $6 $9 $11}'`


		if [ $thermal_board -le $board_lo ]; then
			for var in $(seq 0 1)
			do
				eval now=\$cur_$var
				if [ "$now" != "0-1001500" ]; then
					echo "cur board temp is $thermal_board Set Wifi$var 0" >/dev/console
					level_dc_set wifi$var 0
					otpTriggerStatus="Not triggered"
				fi
			done
		fi

		if [ $thermal_board -ge $board_hi ]; then
			for var in $(seq 0 1)
			do
				eval now=\$cur_$var
				if [ "$now" != "0-10015050" ]; then
					echo "cur board temp is $thermal_board Set Wifi$var 50" >/dev/console
					level_dc_set wifi$var 50
					otpTriggerStatus="triggered"
				fi
			done
		fi

		if [ "$otpTriggerStatus" = "triggered" -a "$last_otpTriggerStatus" =  "triggered" ]; then
			otpTriggerLongestDuration=$(($otpTriggerLongestDuration + 1))
		elif [ "$otpTriggerStatus" = "triggered" -a "$last_otpTriggerStatus" =  "Not triggered" ]; then
			otpTriggerCount=$(($otpTriggerCount + 1))
		else
			otpTriggerLongestDuration=0
		fi

		last_otpTriggerStatus=$otpTriggerStatus

		echo Name="onboard-flash1" > $thermal_board_file
		echo highestTemp=$highestTemp >> $thermal_board_file
		echo lowestTemp=$lowestTemp >> $thermal_board_file
		echo otpEnable="true" >> $thermal_board_file
		echo otpTriggerStatus=$otpTriggerStatus >> $thermal_board_file
		echo otpTriggerCount=$otpTriggerCount >> $thermal_board_file
		echo otpTriggerLongestDuration=$otpTriggerLongestDuration >> $thermal_board_file

		echo Name="MIPS-wifi0" > $thermal_wifi0_file
		echo highestTemp=$highestTemp_wifi0 >> $thermal_wifi0_file
		echo lowestTemp=$lowestTemp_wifi0 >> $thermal_wifi0_file
		echo otpEnable="true" >> $thermal_wifi0_file
		echo otpTriggerStatus=$otpTriggerStatus >> $thermal_wifi0_file
		echo otpTriggerCount=$otpTriggerCount >> $thermal_wifi0_file
		echo otpTriggerLongestDuration=$otpTriggerLongestDuration >> $thermal_wifi0_file

		echo Name="MIPS-wifi1" > $thermal_wifi1_file
		echo highestTemp=$highestTemp_wifi1 >> $thermal_wifi1_file
		echo lowestTemp=$lowestTemp_wifi1 >> $thermal_wifi1_file
		echo otpEnable="true" >> $thermal_wifi1_file
		echo otpTriggerStatus=$otpTriggerStatus >> $thermal_wifi1_file
		echo otpTriggerCount=$otpTriggerCount >> $thermal_wifi1_file
		echo otpTriggerLongestDuration=$otpTriggerLongestDuration >> $thermal_wifi1_file

		sleep $delay
	done
}

thermal_init()
{
	for var in $(seq 0 1)
	do
		echo "Thermal Init Set ALL wifi 0" >/dev/console
		level_dc_set wifi$var 0
	done
}

check_start()
{
	if [ "x$1" = "x" -o "x$2" = "x" ]; then
		usage $0
		exit
	fi
	i2c_sensor_init
	thermal_init
	thermal_check $1 $2 $3
}

check_stop()
{
	killall thermal.sh > /dev/null
}

case "$1" in
	stop)
		check_stop
		break
	;;
	start)
		check_start $2 $3 $4
		break
	;;
	*)
		usage $0
	;;
esac
