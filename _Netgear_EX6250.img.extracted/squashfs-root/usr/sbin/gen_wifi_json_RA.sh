#!/bin/sh

module_name=$(cat /module_name)
JSON_FILE="/tmp/wificonfig_info.json"

json_header()
{
	echo "{" >> $JSON_FILE
}

json_tail()
{
	echo "}" >> $JSON_FILE
}

gen_ifIfConf_info()
{
	ifname_ifconf="${1}-IfConf"
	case ${1} in
		main-2G) 
			ifconf_athx="ath0"
			ifconf_ssid=$(config get wl_ssid)
			ifconf_mode="AP"
			;;
		main-5G) 
			if [ "$module_name" = "EX7700" ]; then
				ifconf_athx="ath2"
				ifconf_ssid=$(config get wla_2nd_ssid)
			else
				ifconf_athx="ath1"
				ifconf_ssid=$(config get wla_ssid)
			fi
			ifconf_mode="AP"
			;;
		main-5G2) 
			if [ "$module_name" = "EX7700" ]; then
				ifconf_athx="ath1"
				ifconf_ssid=$(config get wla_ssid)
			else
				ifconf_athx="ath2"
				ifconf_ssid=$(config get wla_2nd_ssid)
			fi
			ifconf_mode="AP"
			;;
		guest-2G) 
			ifconf_athx="ath02"
			ifconf_ssid=$(config get wlg1_ssid)
			ifconf_mode="AP"
			;;
		guest-5G) 
			if [ "$module_name" = "EX7700" ]; then
				ifconf_athx="ath22"
				ifconf_ssid=$(config get wla1_2nd_ssid)
			else
				ifconf_athx="ath12"
				ifconf_ssid=$(config get wla1_ssid)
			fi
			ifconf_mode="AP"
			;;
		guest-5G2) 
			if [ "$module_name" = "EX7700" ]; then
				ifconf_athx="ath12"
				ifconf_ssid=$(config get wla1_ssid)
			else
				ifconf_athx="ath22"
				ifconf_ssid=$(config get wla1_2nd_ssid)
			fi
			ifconf_mode="AP"
			;;
	esac

	#Status
	ifconf_status=$([ "x`iwconfig ${ifconf_athx} 2>/dev/null | grep Access | awk '{print $6}' | grep ":"`" = "x" ] 2>/dev/null && echo down || echo up )

	echo >> $JSON_FILE
	echo -e "\t\t\"${ifname_ifconf}\":{
			\"${ifname_ifconf}-Name\":\"${ifconf_athx}\",
			\"${ifname_ifconf}-Mode\":\"${ifconf_mode}\",
			\"${ifname_ifconf}-Status\":\"${ifconf_status}\",
			\"${ifname_ifconf}-SSID\":\"${ifconf_ssid}\"
		}
	" >> $JSON_FILE

}

gen_ifConfig_info()
{
	ifname_config="${1}-Config"
	case ${1} in
		main-2G) 
			if_athx="ath0"
			if_ssid=$(config get wl_ssid)
			if_cast=$(config get endis_ssid_broadcast)
			if_channel=$(config get wl_hidden_channel)
			if [ "$if_channel" = "0" ];then
				if_chan="Auto"
			else
				if_chan="$if_channel"
			fi
			if_simple_mode=$(config get wl_simple_mode)
			if_sectype=$(config get wl_sectype)
			;;
		main-5G) 
			if [ "$module_name" = "EX7700" ]; then
				if_athx="ath2"
				if_ssid=$(config get wla_2nd_ssid)
				if_cast=$(config get wla_2nd_endis_ssid_broadcast)
				if_simple_mode=$(config get wla_2nd_simple_mode)
				if_sectype=$(config get wla_2nd_sectype)
			else
				if_athx="ath1"
				if_ssid=$(config get wla_ssid)
				if_cast=$(config get wla_endis_ssid_broadcast)
				if_simple_mode=$(config get wla_simple_mode)
				if_sectype=$(config get wla_sectype)
			fi
			if_chan=$(iwlist ${if_athx} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
		main-5G2) 
			if [ "$module_name" = "EX7700" ]; then
				if_athx="ath1"
				if_ssid=$(config get wla_ssid)
				if_cast=$(config get wla_endis_ssid_broadcast)
				if_simple_mode=$(config get wla_simple_mode)
				if_sectype=$(config get wla_sectype)
			else
				if_athx="ath2"
				if_ssid=$(config get wla_2nd_ssid)
				if_cast=$(config get wla_2nd_endis_ssid_broadcast)
				if_simple_mode=$(config get wla_2nd_simple_mode)
				if_sectype=$(config get wla_2nd_sectype)
			fi
			if_chan=$(iwlist ${if_athx} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
		guest-2G) 
			if_athx="ath02"
			if_ssid=$(config get wlg1_ssid)
			if_cast=$(config get wlg1_endis_guestSSIDbro)
			if_channel=$(config get wl_hidden_channel)
			if [ "$if_channel" = "0" ];then
				if_chan="Auto"
			else
				if_chan="$if_channel"
			fi
			if_simple_mode=$(config get wl_simple_mode)
			if_sectype=$(config get wlg1_sectype)
			;;
		guest-5G) 
			if [ "$module_name" = "EX7700" ]; then
				if_athx="ath22"
				if_athx_main="ath2"
				if_ssid=$(config get wla1_2nd_ssid)
				if_cast=$(config get wla1_2nd_endis_guestSSIDbro)
				if_simple_mode=$(config get wla_2nd_simple_mode)
				if_sectype=$(config get wla1_2nd_sectype)
			else
				if_athx="ath12"
				if_athx_main="ath1"
				if_ssid=$(config get wla1_ssid)
				if_cast=$(config get wla1_endis_guestSSIDbro)
				if_simple_mode=$(config get wla_simple_mode)
				if_sectype=$(config get wla1_sectype)
			fi
			if_chan=$(iwlist ${if_athx_main} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
		guest-5G2) 
			if [ "$module_name" = "EX7700" ]; then
				if_athx="ath12"
				if_athx_main="ath1"
				if_ssid=$(config get wla1_ssid)
				if_cast=$(config get wla1_endis_guestSSIDbro)
				if_simple_mode=$(config get wla_simple_mode)
				if_sectype=$(config get wla1_sectype)
			else
				if_athx="ath22"
				if_athx_main="ath2"
				if_ssid=$(config get wla1_2nd_ssid)
				if_cast=$(config get wla1_2nd_endis_guestSSIDbro)
				if_simple_mode=$(config get wla_2nd_simple_mode)
				if_sectype=$(config get wla1_2nd_sectype)
			fi
			if_chan=$(iwlist ${if_athx_main} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
	esac

	#Enable
	if_enable=$([ "x`iwconfig ${if_athx} 2>/dev/null | grep Access | awk '{print $6}' | grep ":"`" = "x" ] 2>/dev/null && echo false || echo true )

	#Broadcast
	if [ "$if_cast" = "1" ]; then
		if_broadcast="true"
	else
		if_broadcast="false"
	fi

	#simple Mode
	if [ "$if_simple_mode" = "9" ]; then
		if [ "$module_name" = "EX7300v2" \
			-o "$module_name" = "RBS50Y-EXT" \
			-o "$module_name" = "EX7320" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 1733 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 866 Mbps"
		elif [ "$module_name" = "EX6250" ]; then
			if_mode="Up to 1300 Mbps"
		elif [ "$module_name" = "EX6150v2" ]; then
			if_mode="Up to 433 Mbps"
		elif [ "$module_name" = "EX6400" ]; then
			if_mode="Up to 1730 Mbps"
		fi
	elif [ "$if_simple_mode" = "8" ]; then
		if [ "$module_name" = "EX7300v2" \
			-o "$module_name" = "RBS50Y-EXT" \
			-o "$module_name" = "EX7320" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 800 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 400 Mbps"
		elif [ "$module_name" = "EX6250" -o "$module_name" = "EX6400" ]; then
			if_mode="Up to 600 Mbps"
		elif [ "$module_name" = "EX6150v2" ]; then
			if_mode="Up to 200 Mbps"
		fi
	elif [ "$if_simple_mode" = "7" ]; then
		if [ "$module_name" = "EX7300v2" \
			-o "$module_name" = "RBS50Y-EXT" \
			-o "$module_name" = "EX7320" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 347 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 173 Mbps"
		elif [ "$module_name" = "EX6250" -o "$module_name" = "EX6400" ]; then
			if_mode="Up to 300 Mbps"
		elif [ "$module_name" = "EX6150v2" ]; then
			if_mode="Up to 86 Mbps"
		fi
	elif [ "$if_simple_mode" = "6" ]; then
		if [ "$module_name" = "EX6250" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 450 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "RBS50Y-EXT" ]; then
			if_mode="Up to 400 Mbps"
		elif [ "$module_name" = "EX6400" \
			-o "$module_name" = "EX6150v2" \
			-o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 300 Mbps"
		elif [ "$module_name" = "EX7320" -o "$module_name" = "EX7300v2" ]; then
			if_mode="Up to 600 Mbps"
		fi
	elif [ "$if_simple_mode" = "2" ]; then
		if [ "$module_name" = "EX6250" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX6400" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 216 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "RBS50Y-EXT" ]; then
			if_mode="Up to 192 Mbps"
		elif [ "$module_name" = "EX6150v2" -o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 145 Mbps"
		elif [ "$module_name" = "EX7320" -o "$module_name" = "EX7300v2" ]; then
			if_mode="Up to 300 Mbps"
		fi
	elif [ "$if_simple_mode" = "1" ]; then
		if_mode="Up to 54 Mbps"
	else
		if [ "$module_name" = "EX6250" \
			-o "$module_name" = "EX6400v2" \
			-o "$module_name" = "EX6420" \
			-o "$module_name" = "EX6410" \
			-o "$module_name" = "EX6500" \
			-o "$module_name" = "EX7300" ]; then
			if_mode="Up to 450 Mbps"
		elif [ "$module_name" = "EX8000" \
			-o "$module_name" = "EX7700" \
			-o "$module_name" = "RBS50Y-EXT" ]; then
			if_mode="Up to 400 Mbps"
		elif [ "$module_name" = "EX6400" \
			-o "$module_name" = "EX6150v2" \
			-o "$module_name" = "EX6100v2" ]; then
			if_mode="Up to 300 Mbps"
		elif [ "$module_name" = "EX7320" -o "$module_name" = "EX7300v2" ]; then
			if_mode="Up to 600 Mbps"
		fi
	fi

	#SecurityType
	if [ "$module_name" = "EX8000" -o "$module_name" = "EX7700" -o "$module_name" = "RBS50Y-EXT" ]; then
		if [ "$if_sectype" = "5" ]; then
			if_secstr="WPA-PSK[TKIP]+WPA2-PSK[AES]"
		elif [ "$if_sectype" = "4" ]; then
			if_secstr="WPA2-PSK[AES]"
		elif [ "$if_sectype" = "2" ]; then
			if_secstr="WEP"
		elif [ "$if_sectype" = "1" ]; then
			if_secstr="None"
		fi
	else
		if [ "$if_sectype" = "7" ]; then
			if_secstr="WPA-PSK[TKIP]+WPA2-PSK[AES]"
		elif [ "$if_sectype" = "6" ]; then
			if_secstr="WPA2-PSK[AES]"
		elif [ "$if_sectype" = "2" ]; then
			if_secstr="WEP"
		elif [ "$if_sectype" = "1" ]; then
			if_secstr="None"
		fi
	fi


	echo >> $JSON_FILE
	echo -e "\t\t\"${ifname_config}\":{
			\"${ifname_config}-Enable\":\"${if_enable}\",
			\"${ifname_config}-SSID\":\"${if_ssid}\",
			\"${ifname_config}-Broadcast\":\"${if_broadcast}\",
			\"${ifname_config}-Channel\":\"${if_chan}\",
			\"${ifname_config}-Mode\":\"${if_mode}\",
			\"${ifname_config}-SecurityType\":\"${if_secstr}\"
		}," >> $JSON_FILE

}

gen_interface_info()
{
	ifname="$1"

	echo -e "\t\"${ifname}\":{" >> $JSON_FILE
	gen_ifConfig_info "$ifname"
	gen_ifIfConf_info "$ifname"

	if [ "$2" = "last" ]; then
		echo -e "\t}" >> $JSON_FILE
	else
		echo -e "\t}," >> $JSON_FILE
	fi
}

gen_radio_info()
{
	radio_name="$1"
	case ${radio_name} in
		radio-2G) 
			radio_wifix="wifi0"
			radio_channel=$(config get wl_hidden_channel)
			if [ "$radio_channel" = "0" ];then
				radio_chan="Auto"
			else
				radio_chan="$radio_channel"
			fi
			;;
		radio-5G) 
			if [ "$module_name" = "EX7700" ]; then
				radio_wifix="wifi2"
				radio_athx="ath2"
			else
				radio_wifix="wifi1"
				radio_athx="ath1"
			fi
			radio_chan=$(iwlist ${radio_athx} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
		radio-5G2) 
			if [ "$module_name" = "EX7700" ]; then
				radio_wifix="wifi1"
				radio_athx="ath1"
			else
				radio_wifix="wifi2"
				radio_athx="ath2"
			fi
			radio_chan=$(iwlist ${radio_athx} chan 2>/dev/null | grep Current | awk '{print $5}' | awk -F ")" '{print $1}')
			;;
	esac

	#Enable
	radio_status=$([ "x`ifconfig ${radio_wifix} 2>/dev/null | grep UP`" = "x" ] 2>/dev/null && echo false || echo true )

	#Region
	radio_region=$(artmtd -r region | grep REGION | awk '{print $2}')

	echo >> $JSON_FILE
	echo -e "\t\"${radio_name}\":{
		\"${radio_name}-Status\":\"${radio_status}\",
		\"${radio_name}-Name\":\"${radio_wifix}\",
		\"${radio_name}-Channel\":\"${radio_chan}\",
		\"${radio_name}-Region\":\"${radio_region}\"" >> $JSON_FILE

	if [ "$2" = "last" ]; then
		echo -e "\t}" >> $JSON_FILE
	else
		echo -e "\t}," >> $JSON_FILE
	fi
}

main()
{
    rm -f $JSON_FILE

	json_header
    gen_interface_info "main-2G"
    gen_interface_info "main-5G"
	if [ "$module_name" = "EX8000" -o "$module_name" = "EX7700" -o "$module_name" = "RBS50Y-EXT" ]; then
		gen_interface_info "main-5G2"
	fi
	if [ "$module_name" = "EX8000" ]; then
		gen_interface_info "guest-2G"
		gen_interface_info "guest-5G"
		gen_interface_info "guest-5G2"
	fi
	gen_radio_info "radio-2G"
	if [ "$module_name" = "EX8000" -o "$module_name" = "EX7700" -o "$module_name" = "RBS50Y-EXT" ]; then
		gen_radio_info "radio-5G"
		gen_radio_info "radio-5G2" "last"
	else
		gen_radio_info "radio-5G" "last"
	fi
	json_tail
}

main 

