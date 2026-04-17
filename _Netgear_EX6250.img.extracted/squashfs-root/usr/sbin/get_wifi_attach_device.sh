#!/bin/sh
#this script is used to fix issue: sometimes netscan is null(still don't know why it appeared),
#we get wifi attach devices from wlanconfig list command and get wired devices from arp table,
#we get their ip from arp table, if not, display -.-.-.-,
#and we get their host name from old netscan result(we save their mac and host name if netscan is not null).
#sometimes blocked devices show in wired devices list, delete it from attach device file.
#this script can get almost correct result, but it is not perfect.

DEBUG=0

board_module_name=$(/bin/config get board_module_name)
board_band_info=$(/bin/config get board_band_info)
board_dbdc_mode=$(/bin/config get board_dbdc_mode)
board_guest_network_support=$(/bin/config get board_guest_network_support)
board_usb_support=$(/bin/config get board_usb_support)


## this scripts are from net-cgi asp_start_netscan()
#asp_start_netscan()
	rm -rf /tmp/br-lan_macinfo /tmp/sta_dev /tmp/virtual_macmap /tmp/netscan/attach_device /tmp/macmap_list
	if [ "x$board_module_name" == "xEX7300v2series" ]; then
		brctl showmacs br-lan > /tmp/br0_macinfo
	else # trial band
		brctl showmacs br-lan > /tmp/br-lan_macinfo
	fi
	wlanconfig ath0 list sta>/tmp/sta_dev; wlanconfig ath1 list sta>>/tmp/sta_dev; wlanconfig ath2 list sta >> /tmp/sta_dev; 
	/usr/bin/killall -SIGUSR2 net-scan  >/dev/console
	sleep 5
	/usr/bin/killall -SIGUSR1 net-scan > /dev/console
	sleep 1


# sort net-scan result
cat /tmp/netscan/attach_device_new > /tmp/netscan/attach_device_all 
cat /tmp/netscan/attach_device_guest >> /tmp/netscan/attach_device_all 

JSON_FILE=/tmp/attach_devices_json
NETSCAN_RESULTS=/tmp/netscan/attach_device_all
ARP_RESULTS=/proc/net/arp
BOXLOGIN_IP_LIST=/tmp/client_ip_list
BOXLOGIN_NAME_LIST=/tmp/client_name_list
QWRAP_LIST=/tmp/qwrap_vap_list
WIFI_CLIENTS=/tmp/wifi_clients
DEV_ASP=/www/refresh_dev.aspx
acl_enable=$(/bin/config get wl_acl_enable)
acl_enable_guest=$(/bin/config get wlg1_acl_enable)
guest_device=/tmp/guest_attach_devices


scan_action=$1

if [ "x$scan_action" == "xwired" ]; then
	brctl showmacs br-lan | grep "^  1" | grep no | awk '{print toupper($2)}' | while read mac
	do
		mac=`echo $mac | tr [A-Z] [a-z]`
		while read line
		do
			if [ "x`echo $line | grep $mac`" != "x" ]; then
				ip=`echo $line | awk '{print $1}'`
				[ "x$ip" != "x" -a "x`cat /tmp/dhcpd_hostlist | grep $ip`" == "x" ] && echo "$ip &lt;unknown&gt;" >>/tmp/dhcpd_hostlist
			fi
		done < $ARP_RESULTS
	done
	exit
fi

if [ ! -f $NETSCAN_RESULTS ];then
        brctl showmacs br-lan > /tmp/br-lan_macinfo
        killall -SIGUSR1 net-scan
        sleep 4
fi

if [ "x$board_dbdc_mode" == "xqwrap" ]; then
	[ $(/bin/config get wl_conf_mode) -eq 2 ] && wrapd -S -g /var/run/wrapdglobal -L
fi

json_header()
{
        echo "    \"$1\":[" >> $JSON_FILE
}

json_tail()
{
        sed -i '$s/},/}/g'  $JSON_FILE
        echo >> $JSON_FILE
        echo  -n "            ]," >> $JSON_FILE
        echo >>  $JSON_FILE
}

wired_get_linkspeed(){
	local _linkspeed
	gw_mac=$1
	if [ "x$board_module_name" == "xEX7300v2series" ]; then
		_linkspeed=$(cat /sys/class/net/eth0/speed)
	else # trial band
		portmap=`swconfig dev switch0 get dump_arl | grep -i $gw_mac | grep -v "PORTMAP: 0x01" | awk '{print $4}'`
		if [ "x$portmap" = "x" ]; then
			portmap=`cat /tmp/dump_arl | grep -i $gw_mac | grep -v "PORTMAP: 0x01" | awk '{print $4}'`
		fi
		[ "x$portmap" = "x"  ] && return

		case $portmap in
			0x01) gw_switch_port=0;;
			0x02) gw_switch_port=1;;
			0x04) gw_switch_port=2;;
			0x08) gw_switch_port=3;;
			0x10) gw_switch_port=4;;
			0x20) gw_switch_port=5;;
			0x40) gw_switch_port=6;;
			0x80) gw_switch_port=7;;
		esac

		_linkspeed=$(swconfig dev switch0 port $gw_switch_port get link 2>&1 | awk  '{print $3}' | tr -cd '0-9')
	fi
	# there is a situation, if a swith connect to DUT, and PC connect to switch, we cannot get link speed by PC's MAC
	[ "x$_linkspeed" = "x" ] && _linkspeed=0
	echo $_linkspeed
}

find_RA_info_by_mac()
{
	mac="$1"
	flag="$2"
	info=""
	mac=`echo $mac | tr [a-z] [A-Z]`

	case "$flag" in
		1|2|3)
			i=0
			while read line
			do
				if [ "`echo $line`" == "$mac" ]; then
					i=1
				elif [ $i -eq 1 ]; then
					info="$line"
					[ $flag -eq 1 ] && break
					i=2
				elif [ $i -eq 2 ]; then
					info="$line"
					[ $flag -eq 2 ] && break
					i=3
				elif [ $i -eq 3 ]; then
					info="$line"
					break
				fi
			done </tmp/netscan/attach_device_ext_ra
		;;
	esac
	echo $info
}

handle_the_special_char() {
        # handle the special char
        str="$*"
        #handle special char & -> &&&38;
        str=$(echo "$str" | sed 's#\&#\&\&\&38;#g')
        #handle special char # -> &#35;
        str=$(echo "$str" | sed 's#\##\&\#35;#g')
        #handle special char $ -> &#36;
        str=$(echo "$str" | sed 's#\$#\&\#36;#g')
        #handle special char ' -> &#39;
        #str=$(echo "$str" | sed "s#\\'#\&\#39;#g")
        #handle special char " -> &#34;
        str=$(echo "$str" | sed 's#\"#\&\#34;#g')
        #handle special char > -> &gt;
        str=$(echo "$str" | sed 's#>#\&gt;#g')
        #handle special char < -> &lt;
        str=$(echo "$str" | sed 's#<#\&lt;#g')
        #handle special char ( -> &#40;
        str=$(echo "$str" | sed 's#(#\&\#40;#g')
        #handle special char ) -> &#41;
        str=$(echo "$str" | sed 's#)#\&\#41;#g')
        #handle special char \ -> &#92;
        str=$(echo "$str" | sed 's#\\#\&\#92;#g')

        #handle special char &&&38 -> &#
        str=$(echo "$str" | sed 's#\&\&\&38;#\&\#38;#g')

        echo "$str"
}

unescape_ssid(){
    # unescape special character '" ` \ ' , as GUI escaped
    local _name
    _name="$*"
    _name=$(echo "${_name}" | sed 's/\\"/"/g')
    _name=$(echo "${_name}" | sed 's/\\\\\\\\/\\/g')
    _name=$(echo "${_name}" | sed  -e 's/\\\\\\`/\`/g')
    echo "$_name"
}

gen_json()
{
        ip="$1"
        name="$2"
        mac="$3"
        vmac="$4"
        channel="$5"
        signal="$6"
        rate="$7"
        id="$8"
        block="$9"

	Typeid=$(find_RA_info_by_mac $mac 1)
	Type=`cat /tmp/device_tables/device_type_table.json | grep ":$Typeid," | cut -d '"' -f4`
	Model="$(find_RA_info_by_mac $mac 2)"

	brlan_ip=$(/bin/config get lan_ipaddr)

	[ "x$rate" == "x" -a "$ip" != "$brlan_ip" -a "x$block" != "x1" ] && rate=$(wired_get_linkspeed "$mac")

    if [ "x$signal" == "x" ];then
        soap_signal=100
    else
        signal_val=$(echo $signal | tr -cd [0-9])
        signal_percent=$((95 - $signal_val))  #spec define the noise floor is -95, so signal strength is "rssi - noise floor"
        #signal_percent=$signal_val
        if [ $signal_percent -gt 50 ];then
            soap_signal=100
        else
            soap_signal=$(($signal_percent * 2))
        fi
    fi

    signalStrength=$(echo $signal | tr -d [a-z]) #signalStrength should not carry dbm

		name="$(unescape_ssid $name)"
        name="$(handle_the_special_char $name)"

        if [ "x$channel" != "x" ];then
            if [ $channel -le 14 ];then
                radio=wifi0
                ssid="$(/bin/config get wl_ssid)"
            else
                wlanconfig ath1 list | grep "$mac" > /dev/null
                if [ $? -eq 0 ];then
                    radio=wifi1
                    ssid="$(/bin/config get wla_ssid)"
				elif [ "x$board_band_info" == "xtriad-band" ]; then
                    radio=wifi2
                    ssid="$(/bin/config get wla_2nd_ssid)"
                fi
            fi
        fi

	ssid="$(unescape_ssid $ssid)"
	ssid="$(handle_the_special_char $ssid)"

	if [ "$ip" != "$brlan_ip" ]; then
		cmac="`echo $mac | tr [A-Z] [a-z]`"
		if [ "x$channel" == "x" ];then
			connType="wired"
		elif [ -n "`cat $WIFI_CLIENTS | grep $cmac`" ];then
			if [ $channel -lt 20 ];then
				connType="2.4G"
			else
				connType="5G"
			fi
		elif [ -n "`cat $guest_device | grep $cmac`" ]; then
			if [ $channel -lt 20 ];then
				connType="guest 2.4G"
			else
				connType="guest 5G"
			fi
		fi
		if [ "x$board_band_info" == "xtriad-band" ]; then
			config set $cmac="$connType"
			config commit
		fi
	fi

	if [ "x$block" == "x1" ]; then
		allowOrBlock="Block"
	else
		allowOrBlock="allow"
	fi

	connStatus="Online"
	if [ "$allowOrBlock" = "Block" ]; then
		connStatus="Offline"
		conn_mac=`echo $mac | tr [A-Z] [a-z]`
		connType="`config get $conn_mac`"
	fi

        [ $DEBUG -eq 1 ] && echo "======== ip="$1" name="$2" mac="$3" vmac="$4" channel="$5" signal="$6" rate="$7" id="$8" block="$9" " > /dev/console

        echo >> $JSON_FILE
        echo "                    {
                            \"ip\":\"$ip\",
                            \"name\":\"$name\",
                            \"mac\":\"$mac\",
                            \"vmac\":\"$vmac\",
                            \"channel\":\"$channel\",
                            \"signal\":\"$signal\",
                            \"soap_signal\":\"$soap_signal\",
                            \"signalStrength\":\"$signalStrength\",
                            \"rate\":\"$rate\",
                            \"id\":\"$id\",
                            \"ipAddress\":\"$ip\",
                            \"deviceName\":\"$name\",
                            \"macAddress\":\"$mac\",
                            \"linkspeed\":\"$rate\",
                            \"connStatus\":\"$connStatus\",
                            \"connType\":\"$connType\",
                            \"deviceModel\":\"$Model\",
                            \"deviceType\":\"$Type\",
                            \"deviceTypeID\":\"$Typeid\",
                            \"allowOrBlock\":\"$allowOrBlock\",
                            \"block\":\"$block\",
			    \"radio\":\"$radio\",
			    \"ssid\":\"$ssid\"
        " >> $JSON_FILE
        echo -n "                    }," >> $JSON_FILE

}

find_ip_by_mac()
{
	local ip
        mac="$1"
        if [ -f $NETSCAN_RESULTS ];then
		ip=$(cat $NETSCAN_RESULTS | grep -i "$mac" | grep -Eiv "^$mac" |awk '{if(a!=$2){print;a=$2}}' | awk '{print $1}')
        fi

        if [ "x$ip" = "x" ];then
		mac=`echo $mac | tr [A-Z] [a-z] | cut -d ':' -f4-6`
                ip=$(cat $ARP_RESULTS | grep -i "$mac" | awk '{print $1}' | head -n 1)
        fi

        if [ "x$ip" = "x" ];then
                ip=$(cat $BOXLOGIN_IP_LIST | grep -i "$mac" | grep -Eiv "^$mac" | awk '{print $2}')
        fi

        ip=$(echo $ip | tail -n 1)

        if [ "x$ip" = "x"  ];then
                echo "-.-.-.-"
        else
                echo $ip
        fi
}

find_name_by_mac()
{
	local name
        mac="$1"
        if [ -f $NETSCAN_RESULTS ];then
		name=$(cat $NETSCAN_RESULTS | grep -i "$mac" | awk '{if(a!=$2){print;a=$2}}' | awk '{print $3}')
        fi

        echo "$name" | grep unknown > /dev/null
        if [ $? -eq 0 -o "x$name" = "x" ];then
                name=$(cat $BOXLOGIN_NAME_LIST | grep -i "$mac" | awk '{print $2}')
        fi

        echo "$name" | grep unknown > /dev/null
        if [ $? -eq 0 -o "x$name" = "x" ];then
		name="$(find_RA_info_by_mac $mac 3)"
	fi
        if [ "x$name" = "x" -o "$name" = "Unknown" -o "x`echo $name | grep unknown`" != "x" ];then
                echo "<unknown>"
        else
                echo $name
        fi
}

gen_vmac_by_mac()
{
	if [ "x$board_dbdc_mode" == "xqwrap" ]; then
		local vmac
        mac="$1"
        mode=$(/bin/config get wl_conf_mode)

        if [ $mode -eq 0 ];then  # AP mode
                vmac="$mac"
        elif [ $mode -eq 2 ];then # Extender mode
                vmac=$(cat $QWRAP_LIST | grep -i "$mac" | awk '{print $5}')
        fi

        if [ "x$vmac" = "x" ];then
                echo ""
        else
                echo "$vmac"
        fi
	elif [ "x$board_dbdc_mode" == "xextap" ]; then
		local vmac
		mac="$1"
		type_flag="$2" #0: ath0  1: ath1  2: wired device   3: wireless device
		connect_channel="$3" #channel
		mode=$(/bin/config get wl_conf_mode)
		fastlane_onoff=$(/bin/config get fastlane_surfing_type)
		fastlane_mode=$(/bin/config get furfing_mode_type)
		primaryradio=$(/bin/config get primaryradio)
		status_2g=`cat /tmp/link_status`
		status_5g=`cat /tmp/link_status_5g`
		vmac1=$(ifconfig ath01 | grep HWaddr | awk '{print $NF}')
		vmac2=$(ifconfig ath11 | grep HWaddr | awk '{print $NF}')

		if [ $mode -eq 0 ];then  # AP mode
			vmac="$mac"
		elif [ $mode -eq 2 ];then 
			if [ $fastlane_onoff -eq 0 ];then # extender mode
				if [ $status_2g -eq 1 -a $status_5g -eq 1 ]; then
					case $type_flag in
						0)
							vmac=$vmac1
							;;
						1)
							vmac=$vmac2
							;;
						2)
							if [ "$primaryradio" == "2.4G" ]; then
								vmac=$vmac1
							elif [ "$primaryradio" == "5G" ]; then
								vmac=$vmac2
							fi
							;;
						3)
							if [ $connect_channel -lt 15 ]; then
								vmac=$vmac1
							elif [ $connect_channel -gt 15 ]; then
								vmac=$vmac2
							fi
							;;
					esac
				elif [ $status_2g -eq 1 -a $status_5g -eq 0 ]; then
					vmac=$vmac1
				elif [ $status_2g -eq 0 -a $status_5g -eq 1 ]; then
					vmac=$vmac2
				else
					vmac=$mac
				fi
			elif [ $fastlane_onoff -eq 1 ];then # fastlane
				if [ "$fastlane_mode" == "2.4G" ]; then
					case $type_flag in
						0)
							vmac="NA"
							;;
						1 | 2 | 3)
							vmac=$vmac1
							;;
					esac
				elif [ "$fastlane_mode" == "5G" ]; then
					case $type_flag in
						1)
							vmac="NA"
							;;
						0 | 2 | 3)
							vmac=$vmac2
							;;
					esac
				fi
				if [ $status_2g -eq 0 -a $status_5g -eq 0 ]; then
					vmac=$mac
				fi
			fi
		fi

		if [ "x$vmac" = "x" ];then
			echo ""
		else
			echo "$vmac"
		fi

	fi
}

gen_guest_info()
{
        json_header extender_guest
	if [ "x`config get wl_conf_mode`" == "x0" ]; then
                guest_vap="ath01 ath11 ath21"
        else
                guest_vap="ath02 ath12 ath22"
        fi                                         
        for vap in $guest_vap
        do
                ifconfig $vap | grep UP > /dev/null
                if [ $? -eq 0 ];then
                        mac=$(ifconfig $vap | grep HWaddr | awk '{print $NF}')
                        ip=$(ifconfig br-lan | grep "inet addr" | awk '{print $2}' | awk -F: '{print $2}')
                        name=$(iwconfig $vap | grep ESSID | awk -F: '{print $2}' | cut -d '"' -f2)
                        vmac1=$(ifconfig ${vap} | grep HWaddr | awk '{print $NF}')

                        bridge_mac=$(/bin/config get bridge_mac)
                        vmac2=$(cat $QWRAP_LIST | grep -i "$bridge_mac" | awk '{print $5}')

                        gen_json "$ip" "$name" "$mac" "${bridge_mac},${vmac2}"
                fi

        done

        json_tail
}

gen_extender_info()
{
	json_header extender
	if [ "x$board_dbdc_mode" == "xqwrap" ]; then
		for vap in ath0 ath1
		do
			ifconfig $vap | grep UP > /dev/null
			if [ $? -eq 0 ];then
				mac=$(ifconfig $vap | grep HWaddr | awk '{print $NF}')
				ip=$(ifconfig br-lan | grep "inet addr" | awk '{print $2}' | awk -F: '{print $2}')
				#[ "x$vap" == "xath0" ] && name="$(config get wl_ssid)"
				#[ "x$vap" == "xath1" ] && name="$(config get wla_ssid)"
				[ "x$vap" == "xath0" ] && name="$(cat /var/run/hostapd-ath0.conf | grep "^ssid" | cut -b6-38)"
				[ "x$vap" == "xath1" ] && name="$(cat /var/run/hostapd-ath1.conf | grep "^ssid" | cut -b6-38)"
				vmac1=$(ifconfig ${vap}1 | grep HWaddr | awk '{print $NF}')

				bridge_mac=$(/bin/config get bridge_mac)
				vmac2=$(cat $QWRAP_LIST | grep -i "$bridge_mac" | awk '{print $5}')

				gen_json "$ip" "$name" "$mac" "${bridge_mac},${vmac2}"
			fi

		done

	elif [ "x$board_dbdc_mode" == "xextap" ]; then
		local vmac
		for ap in 0 1
		do
			ifconfig ath${ap} | grep UP > /dev/null
			if [ $? -eq 0 ];then
				mac=$(ifconfig ath${ap} | grep HWaddr | awk '{print $NF}')
				ip=$(ifconfig br-lan | grep "inet addr" | awk '{print $2}' | awk -F: '{print $2}')
				#name=$(iwconfig ath${ap} | grep ESSID | awk -F: '{print $2}' | cut -d '"' -f2)
				[ "x$ap" == "x0" ] && name="$(cat /var/run/hostapd-ath0.conf | grep "^ssid" | cut -b6-38)"
				[ "x$ap" == "x1" ] && name="$(cat /var/run/hostapd-ath1.conf | grep "^ssid" | cut -b6-38)"
				vmac=$(gen_vmac_by_mac "$mac" $ap)

				[ "$vmac" != "NA" ] && gen_json "$ip" "$name" "$mac" "${vmac}"
			fi

		done
	fi

	json_tail
}

#get wired attach devices
get_wired_devices()
{
        json_header wired
        brctl showmacs br-lan | grep "^  1" | grep no | awk '{print toupper($2)}' | while read mac
        do
                        ip=$(find_ip_by_mac "$mac")
                        name=$(find_name_by_mac "$mac")
                        vmac=$(gen_vmac_by_mac "$mac" 2)

                        [ "x`config get lan_gateway`" != "x$ip" ] && {
			    mac=`echo $mac | cut -d ' ' -f1` | tr [A-Z] [a-z]
                            gen_json "$ip" "$name" "$mac" "$vmac"
                            [ $DEBUG -eq 1 ] && echo "get_wifi_attach_device: $ip $(echo $mac | tr 'a-z' 'A-Z') $name @#$&*!" > /dev/console
                        }
        done

        json_tail
        config set wired_devices_num=$(brctl showmacs br-lan | grep "^  1" | grep no | wc -l)
}

get_wireless_devices_num()
{
	if [ "x$board_band_info" == "xtriad-band" ]; then
		rm -rf $guest_device
		if [ "x`config get wl_conf_mode`" == "x0" ]
		then
			if [ "x`config get wlg1_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath01 list sta | grep -v ADDR >>$guest_device
			fi
			if [ "x`config get wla1_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath11 list sta | grep -v ADDR >>$guest_device
			fi
			if [ "x`config get wla1_2nd_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath21 list sta | grep -v ADDR >>$guest_device
			fi
		fi
		if [ "x`config get wl_conf_mode`" == "x2" ]
		then
			if [ "x`config get wlg1_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath02 list sta | grep -v ADDR >>$guest_device
			fi
			if [ "x`config get wla1_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath12 list sta | grep -v ADDR >>$guest_device
			fi
			if [ "x`config get wla1_2nd_endis_guestNet`" == "x1" ]
			then
				wlanconfig ath22 list sta | grep -v ADDR >>$guest_device
			fi
		fi
		#list wireless client
		wlanconfig ath0 list sta | grep -v ADDR >$WIFI_CLIENTS
		wlanconfig ath1 list sta | grep -v ADDR >>$WIFI_CLIENTS
		wlanconfig ath2 list sta | grep -v ADDR >>$WIFI_CLIENTS

		config set wireless_2g_devices_num=$(wlanconfig ath0 list sta | grep -v ADDR | wc -l)
		dev_num_5G1=$(wlanconfig ath1 list sta | grep -v ADDR | wc -l)
		dev_num_5G2=$(wlanconfig ath2 list sta | grep -v ADDR | wc -l)
		config set wireless_5g_devices_num=$(( $dev_num_5G1 + $dev_num_5G2 ))

	elif [ "x$board_band_info" == "xdual-band" ]; then
		#list wireless client
		wlanconfig ath0 list sta | grep -v ADDR >$WIFI_CLIENTS
		wlanconfig ath1 list sta | grep -v ADDR >>$WIFI_CLIENTS

		config set wireless_2g_devices_num=$(wlanconfig ath0 list sta | grep -E '^([a-zA-z0-9]{2}:){5}[a-zA-z0-9]{2}' | wc -l)
		config set wireless_5g_devices_num=$(wlanconfig ath1 list sta | grep -E '^([a-zA-z0-9]{2}:){5}[a-zA-z0-9]{2}' | wc -l)
	fi
}


#get wifi attach devices
get_wifi_devices()
{
        get_wireless_devices_num 

        json_header wifi

        # list connected devices
        cat $WIFI_CLIENTS | while read line 
        do
				[ "x$(echo "$line" | awk '{print $1}' | grep ':')" == "x" ] && continue
                mac=$(echo "$line" | awk '{print $1}')
                ip=$(find_ip_by_mac "$mac")
                name=$(find_name_by_mac "$mac")
                channel=$(echo "$line" | awk '{print $3}')
                signal=$(echo "$line" | awk '{print $6}')
                rate=$(echo "$line" | awk '{print $5}')
                id=$(echo "$line" | awk '{print $2}')
                vmac=$(gen_vmac_by_mac "$mac" 3 $channel)
                block=0

                if [ "x$acl_enable" = "x1" ];then
                        /bin/config show | grep wlaclist | grep -i "$mac"  > /dev/null
                        [ $? -eq 0 ] && block=1
                fi
                if [ "x$signal" != "x" ];then
                    signal=$((95 - $signal))  #spec define the noise floor is -95, so signal strength is "rssi - noise floor"
                fi 

                gen_json "$ip" "$name" "$mac" "$vmac" "$channel" "-${signal}dbm" "${rate}bps" "$id" "$block"
                [ $DEBUG -eq 1 ] && echo "get_wifi_attach_device: $ip $(echo $mac | tr 'a-z' 'A-Z') $name @#$&*!" > /dev/console
        done

        # list blocked devices
        /bin/config show | grep wlaclist | sed '/=$/d' | awk -F= '{print $2}' | while read line 
        do
                mac=$(echo "$line" | awk '{print $2}')
                ip=""
                name=$(echo "$line" | awk '{print $1}')
                vmac=""
                channel=""
                signal=""
                rate=""
                id=""
                block=1

        	name=$(echo "$name" | sed 's#\&gt;#>#g')
        	name=$(echo "$name" | sed 's#\&lt;#<#g')
                gen_json "$ip" "$name" "$mac" "$vmac" "$channel" "${signal}" "${rate}" "$id" "$block"
        done
 
        json_tail
}

#get guest network attach devices.
get_guest_devices()
{
        json_header wifi_guest

        # list guest connected devices
        cat $guest_device | while read line 
        do
                mac=$(echo "$line" | awk '{print $1}')
                ip=$(find_ip_by_mac "$mac")
                name=$(find_name_by_mac "$mac")
                vmac=$(gen_vmac_by_mac "$mac")
                channel=$(echo "$line" | awk '{print $3}')
                signal=$(echo "$line" | awk '{print $6}')
                rate=$(echo "$line" | awk '{print $5}')
                id=$(echo "$line" | awk '{print $2}')
                block=0

                if [ "x$acl_enable_guest" = "x1" ];then
                        /bin/config show | grep wlg1aclist | grep -i "$mac"  > /dev/null
                        [ $? -eq 0 ] && block=1
                fi

                gen_json "$ip" "$name" "$mac" "$vmac" "$channel" "-${signal}dbm" "${rate}bps" "$id" "$block"
        done

        # list blocked devices
        /bin/config show | grep wlg1aclist | sed '/=$/d' | awk -F= '{print $2}' | while read line 
        do
                mac=$(echo "$line" | awk '{print $2}')
                ip=""
                name=$(echo "$line" | awk '{print $1}')
                vmac=""
                channel=""
                signal=""
                rate=""
                id=""
                block=1

        	name=$(echo "$name" | sed 's#\&gt;#>#g')
        	name=$(echo "$name" | sed 's#\&lt;#<#g')
                gen_json "$ip" "$name" "$mac" "$vmac" "$channel" "${signal}" "${rate}" "$id" "$block"
        done
 
        json_tail
}

main()
{
        rm -f $JSON_FILE
        echo "{" >> $JSON_FILE
        echo "    \"acl_on\":\"$acl_enable\"," >> $JSON_FILE
        [ "x`config get guest_enable`" == "x1" ] && echo "    \"acl_on_guest\":\"$acl_enable_guest\"," >> $JSON_FILE

        gen_extender_info
        get_wired_devices
        get_wifi_devices
	if [ "x`config get guest_enable`" == "x1" ]; then
	        gen_guest_info
		get_guest_devices
	fi

        sed -i '$s/],/]/g'  $JSON_FILE
        echo "}" >> $JSON_FILE

        rm -f $DEV_ASP
        cp -f $JSON_FILE $DEV_ASP

}

main

