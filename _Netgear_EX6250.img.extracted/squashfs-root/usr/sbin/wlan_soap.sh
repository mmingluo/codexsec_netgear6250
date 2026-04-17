#!/bin/sh

export PATH=/usr/sbin:/usr/bin:/sbin:/bin
action=$1
radio=$2


DEBUG=0

CONFIG=/bin/config

# This copy from /etc/dni-wifi-config, so should sync with it
sectype_1="off"
sectype_2="wep"
sectype_3="psk"
sectype_4="psk2"
sectype_5="mixed-psk"
sectype_6="psk2"
sectype_7="psk-mixed"
sectype_8="wpa"

#ifname  ssid(2)              sectype(3)              wpa(4)                  wpa2(5)                 wep(6) 

#ath0    wl_ssid            | wl_sectype            | wl_wpas_psk           | wl_wpa2_psk           | wl_key
#ath1    wla_ssid           | wla_sectype           | wla_wpas_psk          | wla_wpa2_psk          | wla_key

#ath01   sta_wl_ssid        | sta_wl_sectype        | sta_wl_wpas_psk       | sta_wl_wpa2_psk       | sta_wl_key
#ath11   sta_wla_ssid       | sta_wla_sectype       | sta_wla_wpas_psk      | sta_wla_wpa2_psk      | sta_wla_key

interface_sec_table='
        ath0   wl           ap      wl_ssid             wl_sectype             wl_wpas_psk            wl_wpa2_psk            wl_key
        ath1   wla          ap      wla_ssid            wla_sectype            wla_wpas_psk           wla_wpa2_psk           wla_key
        ath01  sta_wl       sta     sta_wl_ssid         sta_wl_sectype         sta_wl_wpas_psk        sta_wl_wpa2_psk        sta_wl_key
        ath11  sta_wla      sta     sta_wla_ssid        sta_wla_sectype        sta_wla_wpas_psk       sta_wla_wpa2_psk       sta_wla_key'

unescape_ssid(){
    # unescape special character '" ` \ ' , as GUI escaped
    local _name
    _name="$*"
    _name=$(echo "${_name}" | sed 's/\\"/"/g')
    _name=$(echo "${_name}" | sed 's/\\\\\\\\/\\/g')
    _name=$(echo "${_name}" | sed  -e 's/\\\\\\`/\`/g')
    echo "$_name"
}

unescape_password(){
    # unescape special character '" ` \ ' , as GUI escaped
    local _name
    _name="$*"
    _name=$(echo "${_name}" | sed 's/\\"/"/g')
    _name=$(echo "${_name}" | sed 's/\\\\/\\/g')
    _name=$(echo "${_name}" | sed 's/\\`/`/g')
    echo "$_name"
}

set_wep_key_format()
{
        for vap in ath01 ath11;
        do
                prefix=$(echo "$interface_sec_table" | grep  "$vap " | awk '{print $2}')
                eval sectype=\$sectype_$($CONFIG get ${prefix}_sectype)
                key_mgmt='NONE'
                case "$sectype" in
                       *none*) ;;
                       *wep*)
                              key=$($CONFIG get ${prefix}_key)
                              key="${key:-1}"
                              case "$key" in
                                      [1234])
                                              for idx in 1 2 3 4; do
                                                      local zidx
                                                      zidx=$(($idx - 1))
                              ckey=$($CONFIG get ${prefix}_key${idx})
                              [ -n "$ckey" ] && {
                                  key_length_tmp=`expr length $ckey`
                                  if [ "$key_length_tmp" = "5" -o "$key_length_tmp" = "10" ]
                                  then
                                      $CONFIG set ${prefix}_key_length=5
                                      $CONFIG commit
                                  elif [ "$key_length_tmp" = "13" -o "$key_length_tmp" = "26" ]
                                  then
                                      $CONFIG set ${prefix}_key_length=13
                                      $CONFIG commit
                                  fi
                                  if [ "$key_length_tmp" = "5" -o "$key_length_tmp" = "13" ]
                                  then
                                      [ "`echo $vap`" = "ath01" ] && uci set wireless.wlg_rptsta.key${idx}_format=ASCII
                                      [ "`echo $vap`" = "ath11" ] && uci set wireless.wla_rptsta.key${idx}_format=ASCII
                                      uci commit
                                  elif [ "$key_length_tmp" = "10" -o "$key_length_tmp" = "26" ]
                                  then
                                      [ "`echo $vap`" = "ath01" ] && uci set wireless.wlg_rptsta.key${idx}_format=HEX
                                      [ "`echo $vap`" = "ath11" ] && uci set wireless.wla_rptsta.key${idx}_format=HEX
                                      uci commit
                                  fi
                                }
                                              done
                              esac
                esac
        done
}

# if 2G and 5G sta interface ssid is not same, do not start smart connect
sta_ssid_is_same()
{
    local ssid1=
    local ssid2=
    local key1=
    local key2=
    local isconnect=
    local tmp_ssid=
    local tmp_key=
    local shutdown_lbd=0

    #if only have 1 or 0 sta is up
    ap_enable_mask="$(/bin/config get wl_radio)$(/bin/config get wla_radio)"
    up_ap=$(echo "$ap_enable_mask" | tr -cd 1 | wc -c)
    if [ $up_ap -le 1 ] || [ "x`/bin/config get fastlane_surfing_type`" == "x1" ]
    then
        shutdown_lbd=1
        echo "======only 1 or 0 ap is enable, shutdown lbd =====" > /dev/console
    else
	staInterfaces='ath0 ath1'

        #get ssid and key of interface
        for vap in $staInterfaces
        do
            echo "====== vap: $vap ======" >/dev/console
            prefix=$(echo "$interface_sec_table" | grep  "$vap " | awk '{print $2}')
            tmp_ssid=$($CONFIG get ${prefix}_ssid)
            echo "====== ssid_config: ${prefix}_ssid ======" >/dev/console
            eval sectype=\$sectype_$($CONFIG get ${prefix}_sectype)

                        /bin/echo "==== sectype: $sectype ====" >/dev/console
            case "$sectype" in
                wpa2*|WPA2*|*PSK2*|*psk2*)
                    tmp_key=$($CONFIG get ${prefix}_wpa2_psk)
                    echo "====== key_type: ${prefix}_wpa2_psk ======" >/dev/console
                    ;;
                *mixed*)
                    tmp_key=$($CONFIG get ${prefix}_wpas_psk)
                    echo "====== key_type: ${prefix}_wpas_psk ======" >/dev/console
                    ;;
		*wep*)
                    keynum=$($CONFIG get ${prefix}_key)
                    keynum="${key:-1}"
                    case "$keynum" in
                        [1234])
                            for idx in 1 2 3 4; do
                                local zidx
                                zidx=$(($idx - 1))
                                keyx=$($CONFIG get ${prefix}_key${idx})
                                if [ -n "$keyx" ]; then
                                    tmp_key=$keyx
                                    break
                                fi
                            done
                    esac
                    ;;
                *)
                    tmp_key=$($CONFIG get ${prefix}_wpa1_psk)
                    echo "====== key_type: ${prefix}_wpa1_psk ======" >/dev/console
                   ;;
            esac

            if [ "x$ssid1" = "x" ]; then
                ssid1=$tmp_ssid
                key1=$tmp_key
            else
                ssid2=$tmp_ssid
                key2=$tmp_key
            fi
        done

        echo "=====ssid1=$ssid1, ssid2=$ssid2, key1=$key1, key2=$key2=======" > /dev/console
            if [ "x$ssid1" = "x$ssid2" -a "x$key1" = "x$key2" -a "x$ssid1" != "x" ]; then
                echo "=====ap ssid is same , start lbd =====" > /dev/console
                config set smart_connect=1
                smart_connect_enable=1
                config set wps_lbd_restart=1
                /bin/config commit
                AP_SSID=`/bin/config get wl_ssid`
                /sbin/uci set lbd.@config[0].Enable=1
                /sbin/uci set lbd.@config[0].MatchingSSID="$AP_SSID"
                /sbin/uci commit

                killall lbd
                /usr/sbin/lbd -d -C /tmp/lbd.conf &
            else
                echo "=====ap ssid is NOT same, shutdown lbd =====" > /dev/console
                shutdown_lbd=1
            fi
    fi

    if [ "x$shutdown_lbd" = "x1" ]; then
        shutdown_lbd=0
        config set smart_connect=0
        smart_connect_enable=0
        config set wps_lbd_restart=0
        /bin/config commit
        /sbin/uci set lbd.@config[0].Enable=0
        /sbin/uci commit
        [ -f /etc/init.d/lbd ] && /etc/init.d/lbd stop
    fi
}
update_channel_config()
{
    echo "wlan_soap: update_channel_config" > /dev/console
    chan1=$(iwlist ath0 channel | grep Current | awk '{print $5}' | cut -d ')' -f1)
    if [ "x$chan1" != "x" -a $chan1 -ge 1 -a $chan1 -le 13 ];then
        /bin/config set wl_hidden_channel=$chan1
        /bin/config set sta_temp_channel=$chan1
    else
        chan1=$(iwlist ath01 channel | grep Current | awk '{print $5}' | cut -d ')' -f1)
        if [ "x$chan1" != "x" -a $chan1 -ge 1 -a $chan1 -le 13  ];then
            /bin/config set wl_hidden_channel=$chan1
            /bin/config set sta_temp_channel=$chan1
        fi
    fi

    chan2=$(iwlist ath1 channel | grep Current | awk '{print $5}' | cut -d ')' -f1)
    chan2_bak=$(iwlist ath11 channel | grep Current | awk '{print $5}' | cut -d ')' -f1)
    if [ "x$chan2" != "x" -a $chan2 -ge 36 -a $chan2 -le 165 ];then
        /bin/config set wla_hidden_channel=$chan2
    else
        [ "x$chan2_bak" != "x" -a $chan2_bak -ge 36 -a $chan2_bak -le 165  ] && /bin/config set wla_hidden_channel=$chan2_bak
    fi

    config show | grep channel > /dev/console
}
check_link_status()
{
        local i=0;
        local radio=$1
        local vaps=$2

        #if [ "x$1" = "x5G" ];then
        #        vaps="ath11 ath21"
        #elif [ "x$1" = "x5G" ];then
        #        vaps="ath01"
        #fi

        local exit_flag=0

        if [ "x$radio" = "x2G" ];then
            [ "x$(cat /tmp/link_status_tmp)" = "x1" ] && exit_flag=1
        elif [ "x$radio" = "x5G"  ];then
            [ "x$(cat /tmp/link_status_5g_tmp)" = "x1" ] && exit_flag=1
        fi

        while [ 1 = 1 ]
        do
                for vap in $vaps
                do 
                        cat /proc/sys/net/$vap/vap_status | grep -E "^RUN$" > /dev/null
                        if [ $? -eq 0 -a "x$radio" = "x5G" ];then
                                echo 1 > /tmp/link_status_5g_tmp
                                exit_flag=1
                        fi

                        cat /proc/sys/net/$vap/vap_status | grep -E "^RUN$" > /dev/null
                        if [ $? -eq 0 -a "x$radio" = "x2G" ];then
                                echo 1 > /tmp/link_status_tmp
                                exit_flag=1
                        fi

                        #cat /proc/sys/net/$vap/status | grep -E "^PASS_ERR$" > /dev/null
                        #if [ $? -eq 0 -a "x$radio" = "x5G" ];then
                        #        echo -1 > /tmp/link_status_5g_tmp
                        #        echo 1 > /tmp/passwd_error_5g
                        #        exit_flag=1
                        #fi

                        #cat /proc/sys/net/$vap/status | grep -E "^PASS_ERR$" > /dev/null
                        #if [ $? -eq 0 -a "x$radio" = "x2G" ];then
                        #        echo -1 > /tmp/link_status_tmp
                        #        echo 1 > /tmp/passwd_error
                        #        exit_flag=1
                        #fi

                        echo "check_link_status $vap exit_flag=$exit_flag $i" >/dev/console
                done

                i=$(($i + 1))
                sleep 1

                if [ $i -eq 30 -o $exit_flag -eq 1 ];then
                        [ "x$radio" = "x5G" -a "$(cat /tmp/link_status_5g_tmp)" = "0" ] && echo 1 > /tmp/passwd_error_5g
                        [ "x$radio" = "x2G" -a "$(cat /tmp/link_status_5g)" = "0" ] && echo 1 > /tmp/passwd_error

                        update_channel_config
                        # we use "wifitool $vap custom_chan_list" enabled the use_custom_chan,
                        # so when finished check sta password, we will disable it, or it will cound not scan other channel and lose connection
                        iwpriv $vap use_custom_chan 0

                        # when finished check will clear the bssid set of wpa_supplicant
                        sed -i '/bssid=/d' /var/run/wpa_supplicant-${vap}.conf

                        if [ $exit_flag -eq 1 ];then
                            if [ "x$radio" = "x5G" ];then
                                if [ "x$(cat /proc/sys/net/ath11/vap_status | grep -o RUN)" != "xRUN" ];then
                                    cp /var/run/wpa_supplicant-${vap}.conf /var/run/wpa_supplicant-ath11.conf 
                                    wpa_cli -i ath11 -p /var/run/wpa_supplicant-ath11 reconfigure
                                    wpa_cli -i ath11 -p /var/run/wpa_supplicant-ath11 save_config
                                fi
                            else
                                if [ "x$(cat /proc/sys/net/${vap}/vap_status | grep -o RUN)" != "xRUN"  ];then
                                    cp /var/run/wpa_supplicant-${vap}.conf /var/run/wpa_supplicant-${vap}.conf 
                                    wpa_cli -i ${vap} -p /var/run/wpa_supplicant-${vap} reconfigure
                                    wpa_cli -i ${vap} -p /var/run/wpa_supplicant-${vap} save_config
                                fi
                            fi
                        fi


                        rm -rf /tmp/lock_dhcpc
                        return  # will not disable the STA firstly

                        sleep 5

                        #when finish check should disable the vap to avoid extender get IP
                        if [ "x$radio" = "x5G" -a "x$(/bin/config get sta_wla_temp_ssid)" != "x$(/bin/config get wla_2nd_sta_ssid)" ];then
                                for vap in $vaps
                                do 
                                        ifconfig "$vap" down
                                done
                        fi
                        if [ "x$radio" = "x2G" -a "x$(/bin/config get sta_tmp_ssid)" != "x$(/bin/config get wlg_sta_ssid)" ];then
                                for vap in $vaps
                                do 
                                        ifconfig "$vap" down
                                done
                        fi
                        
                        if [ $(/bin/config get wl_conf_mode) -eq 0 ];then
                                for vap in $vaps
                                do 
                                        wlanconfig "$vap" destroy
                                done
                        fi
                        rm -rf /tmp/lock_dhcpc

                        return
                fi 
        done
}
set_sta_scan_channel()
{
    local radio=$1
    local vap=$2
    local ssid=$3

    if [ "x$radio" = "xwifi0" ];then
        local channel=$(cat /tmp/scan_result_2.4G | grep "#&${ssid}#&" | awk -F "#&" '{print $3}' | sort -u | xargs)
        local num=$(echo $channel | wc -w)
    else
        local channel=$(cat /tmp/scan_result_5G | grep "#&${ssid}#&" | awk -F "#&" '{print $3}' | sort -u | xargs)
        local num=$(echo $channel | wc -w)
    fi

    [ $num -eq 0 ] && return

    wifitool $vap custom_chan_list -a $num $channel -n $num $channel
    echo "wlan_soap: wifitool $vap custom_chan_list -a $num $channel -n $num $channel" > /dev/console
}

check_link_status_2G_5G()
{
        local i=0;
        vaps="ath01 $1"
        local exit_flag=0
        local exit_flag_2=0
        local exit_flag_5=0

        if [ "x$(cat /tmp/link_status_tmp)" = "x1" ];then
            exit_flag_2=1
        fi

        if [ "x$(cat /tmp/link_status_5g_tmp)" = "x1" ];then
            exit_flag_5=1
        fi

        while [ 1 = 1 ]
        do

                for vap in $vaps
                do 
                        cat /proc/sys/net/$vap/vap_status | grep -E "^RUN$" > /dev/null
                        if [ $? -eq 0 -a "x$vap" != "xath01" ];then
                                echo 1 > /tmp/link_status_5g_tmp
                                exit_flag_5=1
                        fi

                        cat /proc/sys/net/$vap/vap_status | grep -E "^RUN$" > /dev/null
                        if [ $? -eq 0 -a "x$vap" = "xath01" ];then
                                echo 1 > /tmp/link_status_tmp
                                exit_flag_2=1
                        fi

                        #cat /proc/sys/net/$vap/status | grep -E "^PASS_ERR$" > /dev/null
                        #if [ $? -eq 0 -a "x$vap" != "xath01" ];then
                        #        echo "check_link_status_2G_5G $vap PASS_ERR" > /dev/console
                        #        echo -1 > /tmp/link_status_5g_tmp
                        #        echo 1 > /tmp/passwd_error_5g
                        #        exit_flag_5=1
                        #    fi

                        #cat /proc/sys/net/$vap/status | grep -E "^PASS_ERR$" > /dev/null
                        #if [ $? -eq 0 -a "x$vap" = "xath01" ];then
                        #        echo -1 > /tmp/link_status_tmp
                        #        echo 1 > /tmp/passwd_error
                        #        echo "check_link_status_2G_5G $vap PASS_ERR" > /dev/console
                        #        exit_flag_2=1
                        #fi

                        echo "check_link_status_2G_5G $vap exit_flag_2=$exit_flag_2 exit_flag_5=$exit_flag_5 $i" >/dev/console
                done

                i=$(($i + 1))
                exit_flag=$(($exit_flag_5 + $exit_flag_2))

                sleep 1

                if [ $i -eq 30 -o $exit_flag -eq 2 ];then
                        update_channel_config

                        for sta in $vaps
                        do
                            # we use "wifitool $vap custom_chan_list" enabled the use_custom_chan,
                            # so when finished check sta password, we will disable it, or it will cound not scan other channel and lose connection
                            iwpriv $sta use_custom_chan 0
                            sed -i '/bssid=/d' /var/run/wpa_supplicant-${sta}.conf

                            if [ $exit_flag -eq 2 ];then
                                if [ "x$sta" = "xath11" ];then
                                    if [ "x$(cat /proc/sys/net/ath11/vap_status | grep -o RUN)" != "xRUN" ];then
                                        cp /var/run/wpa_supplicant-${sta}.conf /var/run/wpa_supplicant-ath11.conf 
                                        wpa_cli -i ath11 -p /var/run/wpa_supplicant-ath11 reconfigure
                                        wpa_cli -i ath11 -p /var/run/wpa_supplicant-ath11 save_config
                                    fi
                                else
                                    if [ "x$(cat /proc/sys/net/${sta}/vap_status | grep -o RUN)" != "xRUN"  ];then
                                        cp /var/run/wpa_supplicant-${sta}.conf /var/run/wpa_supplicant-${sta}.conf 
                                        wpa_cli -i ${sta} -p /var/run/wpa_supplicant-${sta} reconfigure
                                        wpa_cli -i ${sta} -p /var/run/wpa_supplicant-${sta} save_config
                                    fi
                                fi
                            fi
                        done

                        
                        rm -rf /tmp/lock_dhcpc
                        return  # will not disable the STA firstly

                        sleep 5

                        #when finish check should disable the vap to avoid extender get IP
                        if [ "x$(/bin/config get sta_wla_temp_ssid)" != "x$(/bin/config get wla_2nd_sta_ssid)" ];then
                                for vap in $vaps
                                do 
                                        ifconfig "$vap" down
                                done
                        fi
                        if [ "x$(/bin/config get sta_tmp_ssid)" != "x$(/bin/config get wlg_sta_ssid)" ];then
                                for vap in $vaps
                                do 
                                        ifconfig "$vap" down
                                done
                        fi
                        
                        if [ $(/bin/config get wl_conf_mode) -eq 0 ];then
                                for vap in $vaps
                                do 
                                        wlanconfig "$vap" destroy
                                done
                        fi

                        return
                fi 
        done
}
set_sta_interface_tmp()
{

    local vap=$1
     [ $DEBUG -eq 1 ] && echo vap=$vap > /dev/console
     [ $DEBUG -eq 1 ] && echo vap=$vap >>/tmp/wlan_soap_debug

    local parent=$(cat /sys/class/net/${vap}/parent)
    if [ "x$parent" = "xwifi0" ];then
            prefix="sta_temp"
    else
            prefix="sta_wla_temp"
    fi
    #need to unescape special character
    #ssid=$(unescape_ssid $($CONFIG get ${prefix}_ssid))
    ssid="`$CONFIG get ${prefix}_ssid`"
    if [ "x$ssid" = "x" ];then
        echo "wlan_soap.sh: the checked ssid is null !!!" > /dev/console
        exit
    fi

    echo "wlan_soap: ssid $ssid" > /dev/console
    set_sta_scan_channel $parent $vap "$ssid"

    if [ "x$parent" = "xwifi0" ];then
        bssid=$(cat /tmp/scan_result_2.4G | grep "#&${ssid}#&" | awk -F "#&" '{print $1}' | awk -F "&*#=" '{print $2}' | head -n 1 )
    else
        if [ $(cat /tmp/scan_result_5G | grep "#&${ssid}#&" | wc -l) -gt 1 ];then
            rm -f /tmp/bssid_5g_tmp
            iwlist $vap channel | awk -F : '{print $1}' | grep Channel > /tmp/channel_list_5G_tmp
            cat /tmp/scan_result_5G | grep "#&${ssid}#&" | while read line
            do
                chan=$(echo $line |awk -F "#&" '{print $3}')
                grep " $chan" /tmp/channel_list_5G_tmp > /dev/null
                if [ $? -eq 0 ];then
                    bssid=$(echo $line |awk -F "#&" '{print $1}' | awk -F "&*#=" '{print $2}' )
                    echo $bssid > /tmp/bssid_5g_tmp
                    break 
                fi
            done
            bssid=$(cat /tmp/bssid_5g_tmp)
        else
            bssid=$(cat /tmp/scan_result_5G | grep "#&${ssid}#&" | awk -F "#&" '{print $1}' | awk -F "&*#=" '{print $2}' | head -n 1)
        fi
    fi

    # if bssid invalid, then set the bssid to null
    if [ "x$(echo $bssid | awk -F : '{print NF}')" != "x6" ];then
        bssid=""
    fi
    echo "wlan_soap: bssid $bssid" >/dev/console

    killall udhcpc
    killall extender-monitor

    ssid=$(unescape_ssid "$ssid")
    eval sectype=\$sectype_$($CONFIG get ${prefix}_sectype)
    case "$sectype" in
        wpa2*|WPA2*|*PSK2*|*psk2*)
            key=$($CONFIG get ${prefix}_wpa_psk)
            ;;
        *mixed*)
            key=$($CONFIG get ${prefix}_wpa_psk)
            ;;
        *)
            key=$($CONFIG get ${prefix}_wpa_psk)
           ;;
    esac

    [ $DEBUG -eq 1 ] && echo vap=$vap parent=$parent ssid=$ssid sectype=$sectype key=$key > /dev/console
    [ $DEBUG -eq 1 ] && echo vap=$vap parent=$parent ssid=$ssid sectype=$sectype key=$key >>/tmp/wlan_soap_debug

	key_mgmt='NONE'
	case "$sectype" in
		*off*) 
                        [ "x$parent" = "xwifi0"  ] && echo 1 > /tmp/link_status_tmp
                        [ "x$parent" != "xwifi0"  ] && echo 1 > /tmp/link_status_5g_tmp
                        ;;

		*wep*)
			key=$($CONFIG get ${prefix}_key)
			key="${key:-1}"
			case "$key" in
				[1234])
					for idx in 1 2 3 4; do
						local zidx
						zidx=$(($idx - 1))
                        #need to unescape special character
                        #ckey=$(unescape_password $($CONFIG get ${prefix}_key${idx}))
                        ckey=$($CONFIG get ${prefix}_key${idx})
                        [ -n "$ckey" ] && {
                            key_length_tmp=`expr length $ckey`
                            if [ "$key_length_tmp" = "5" -o "$key_length_tmp" = "10" ]
                            then
                                $CONFIG set ${prefix}_key_length=5
                            elif [ "$key_length_tmp" = "13" -o "$key_length_tmp" = "26" ]
                            then
                                $CONFIG set ${prefix}_key_length=13
                            fi
                        }

                        if [ -n "$ckey" ]; then
                            case $zidx in
                                0)
                                    wep_key0="wep_key${zidx}=$(prepare_key_wep "$ckey")"
                                    ;;
                                1)
                                    wep_key1="wep_key${zidx}=$(prepare_key_wep "$ckey")"
                                    ;;
                                2)
                                    wep_key2="wep_key${zidx}=$(prepare_key_wep "$ckey")"
                                    ;;
                                3)
                                    wep_key3="wep_key${zidx}=$(prepare_key_wep "$ckey")"
                                    ;;
                            esac
                        fi
					done
					wep_tx_keyidx="wep_tx_keyidx=$((key - 1))"
				;;
				*)
					wep_key0="wep_key0=$(prepare_key_wep "$key")"
					wep_tx_keyidx="wep_tx_keyidx=0"
				;;
			esac

            eval wep_type=\$wep_type_$($CONFIG get ${prefix}_auth)
			case "$wep_type" in
				*mixed*)
					wep_auth_alg='auth_alg=OPEN SHARED'
				;;
				*shared*)
					wep_auth_alg='auth_alg=SHARED'
				;;
				*open*)
					wep_auth_alg='auth_alg=OPEN'
				;;
			esac
		;;
		*psk*)
			key_mgmt='WPA-PSK'
			if [ ${#key} -eq 64 ]; then
                passphrase="psk=$(unescape_password $key)"
			else
                passphrase="psk=\"$(unescape_password $key)\""
			fi

			case "$sectype" in
				*mixed*)
                    crypto="CCMP TKIP"
					proto='proto=RSN WPA'
				;;
				*psk2*)
                    crypto="CCMP"
					proto='proto=RSN'
				;;
				*psk*)
                    crypto="TKIP"
					proto='proto=WPA'
				;;
			esac

			pairwise="pairwise=$crypto"
		;;
	esac

	case "$pairwise" in
		*CCMP-256*) group="group=CCMP-256 GCMP-256 GCMP CCMP TKIP";;
		*GCMP-256*) group="group=GCMP-256 GCMP CCMP TKIP";;
		*GCMP*) group="group=GCMP CCMP TKIP";;
		*CCMP*) group="group=CCMP TKIP";;
		*TKIP*) group="group=TKIP";;
	esac

	sed -i '/={/,/^}/d' /var/run/wpa_supplicant-$vap.conf
	cat >> /var/run/wpa_supplicant-$vap.conf <<EOF
network={
	scan_ssid=1
    ssid="$ssid"
    bssid=$bssid
	key_mgmt=$key_mgmt
	$proto
	$passphrase
	$pairwise
	$group
	$wep_key0
	$wep_key1
	$wep_key2
	$wep_key3
	$wep_tx_keyidx
	$wep_auth_alg
}
EOF
     if [ $(/bin/config get wl_conf_mode) -eq 0 -a "x$action" = "xcheck" ];then
             #wpa_supplicant -g /var/run/wpa_supplicantglobal -B -P /var/run/wpa_supplicant-global.pid
             #sleep 2
             [ "x$vap" = "xath01" ] && /usr/sbin/wlanconfig $vap create wlandev wifi0 wlanmode sta
             [ "x$vap" = "xath11" ] && /usr/sbin/wlanconfig $vap create wlandev wifi1 wlanmode sta
             sleep 2
             [ -f "/var/run/wpa_supplicant-$vap.lock" ] && rm /var/run/wpa_supplicant-$vap.lock
             echo wpa_cli -g /var/run/wpa_supplicantglobal interface_add  $vap /var/run/wpa_supplicant-$vap.conf athr /var/run/wpa_supplicant-$vap "" $(/bin/config get lan_ifname) >/dev/console

             touch /var/run/wpa_supplicant-$vap.lock
     fi

    #for solve soap sync make 5G sta block
    iwpriv $vap pause_scan 0

    # because we not need to verify the ath01 password, so not up it
    [ "x$vap" != "xath01" ] && ifconfig $vap up

    wpa_cli -i $vap -p /var/run/wpa_supplicant-$vap reconfigure
    wpa_cli -i $vap -p /var/run/wpa_supplicant-$vap save_config
    cat /var/run/wpa_supplicant-${vap}.conf > /dev/console
}
main()
{
    [ $DEBUG -eq 1 ] && echo "$interface_sec_table" > /dev/console
    vap_type=$(echo "$interface_sec_table" | grep  "$vap " | awk '{print $3}')

    /bin/config set soap_sync_finished=1    
    wlan updateconf
    wlan down; wlan up

    #for solve conflict between soap and "one wifi name "
#	/* fastLane */
#	{ "fastlane_surfing_type", "0", 0 }
#	{ "furfing_mode_type", "2.4G", 0 }
    if [ "x`/bin/config get fastlane_surfing_type`" == "x1" ]
    then
        [ "`/bin/config get furfing_mode_type`" == "2.4G" ] && /bin/config set rootap_link_status_2g=1
        [ "`/bin/config get furfing_mode_type`" == "5G" ] && /bin/config set rootap_link_status_5g=1
    else
        /bin/config set rootap_link_status_2g=1
        /bin/config set rootap_link_status_5g=1
    fi

    set_wep_key_format &
    sta_ssid_is_same

    { sleep 20; [ "x`config get enable_ext`" == "x1" ] && /bin/config set enable_ext=0; } &
    { sleep 20; /bin/config set smart_connect=$smart_connect_enable; } &
    { sleep 20; [ "x`config get support_seamless_roaming`" != "x1" ] && /bin/config set support_seamless_roaming=1; } &
    { sleep 20; /bin/config set soap_sync_finished=0; } &
}

if [ $# -gt 0 -a "x$action" = "xcheck" ]; then
        touch /tmp/lock_dhcpc
        /bin/config set mdns_joined=1
        /bin/config set support_seamless_roaming=0


        if [ "x$radio" = "x5G" ];then
                echo 0 > /tmp/link_status_5g_tmp
                echo 0 > /tmp/passwd_error_5g

                if [ $(/bin/config get wl_conf_mode) -eq 0 ];then
                        echo 1 > /tmp/link_status_5g_tmp
                        return
                fi

                set_sta_interface_tmp ath11
                check_link_status $radio ath11  

        elif [ "x$radio" = "x2G"  ];then
                # because we not need to verify 2G, so we always consider the password is correct and link_status_tmp is 1
                echo 1 > /tmp/link_status_tmp
                echo 0 > /tmp/passwd_error
                if [ $(/bin/config get wl_conf_mode) -eq 0 ];then
                        echo 1 > /tmp/link_status_tmp
                        return
                fi
                
                #set_sta_interface_tmp ath01
                check_link_status $radio ath01  
        elif [ "x$radio" = "x2G+5G" -o "x$radio" = "x5G+2G"  ];then
                # because we not need to verify 2G, so we always consider the password is correct and link_status_tmp is 1
                echo 1 > /tmp/link_status_tmp
                echo 0 > /tmp/passwd_error
                echo 0 > /tmp/link_status_5g_tmp
                echo 0 > /tmp/passwd_error_5g

                if [ $(/bin/config get wl_conf_mode) -eq 0 ];then
                        echo 1 > /tmp/link_status_5g_tmp
                        echo 1 > /tmp/link_status_tmp
                        return
                fi

                set_sta_interface_tmp ath11
                check_link_status_2G_5G ath11
                #sleep 2
                #set_sta_interface_tmp ath01
        fi 
elif [ $# -gt 0 -a "x$action" = "xapp" ]; then
    if [ "$(/bin/config get first_smart_setup)" != "1"  ];then

        #/bin/config set smart_connect=1
        #/bin/config set first_smart_setup=1
        /bin/config set endis_wla_radio=1
        /bin/config set wla_radio=1
    fi
    /bin/config set support_seamless_roaming=0
	wlan updateconf
	wlan down; wlan up
else
	main
fi
