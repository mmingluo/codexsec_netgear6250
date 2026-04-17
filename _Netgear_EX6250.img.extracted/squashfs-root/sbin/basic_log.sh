#!/bin/sh

# Collect basi debug information

rm -rf /tmp/basic_debug_log.txt

i=1
while [ 1 ]
do
	echo "******************debug begin $i*********************" >> /tmp/basic_debug_log.txt
	echo =============================================date >> /tmp/basic_debug_log.txt
	date >> /tmp/basic_debug_log.txt

	echo "==========================================cat /tmp/resolv.conf" >> /tmp/basic_debug_log.txt
	cat /tmp/resolv.conf >> /tmp/basic_debug_log.txt
	echo "==========================================arp -a" >> /tmp/basic_debug_log.txt
	cat /proc/1/net/arp >> /tmp/basic_debug_log.txt
	echo "==========================================route -n" >> /tmp/basic_debug_log.txt
	route -n >> /tmp/basic_debug_log.txt

	echo "==========================================iptables" >> /tmp/basic_debug_log.txt
	iptables -L	>> /tmp/basic_debug_log.txt
	echo "==========================================ebtables" >> /tmp/basic_debug_log.txt
	ebtables -L >> /tmp/basic_debug_log.txt

	echo =============================================ifconfig >> /tmp/basic_debug_log.txt
	ifconfig >> /tmp/basic_debug_log.txt 
	echo =============================================memoinfo >> /tmp/basic_debug_log.txt
	cat /proc/meminfo >> /tmp/basic_debug_log.txt
	echo =============================================slabinfo >> /tmp/basic_debug_log.txt
	cat /proc/slabinfo >> /tmp/basic_debug_log.txt
	echo =============================================ps >> /tmp/basic_debug_log.txt
	ps >> /tmp/basic_debug_log.txt
	echo =============================================free >> /tmp/basic_debug_log.txt
	free >> /tmp/basic_debug_log.txt
	echo =============================================iwconfig >> /tmp/basic_debug_log.txt
	iwconfig >> /tmp/basic_debug_log.txt

	echo "=====ath0 connect device $i====" >> /tmp/basic_debug_log.txt
	wlanconfig ath0 list sta >> /tmp/basic_debug_log.txt
	echo "=====ath1 connect device $i====" >> /tmp/basic_debug_log.txt
	wlanconfig ath1 list sta >> /tmp/basic_debug_log.txt
	echo "=====ath01 connect device $i====" >> /tmp/basic_debug_log.txt
	wlanconfig ath01 list sta >> /tmp/basic_debug_log.txt
	echo "=====ath11 connect device $i====" >> /tmp/basic_debug_log.txt
	wlanconfig ath11 list sta >> /tmp/basic_debug_log.txt
	echo "=====2.4G scan results $i====" >> /tmp/basic_debug_log.txt
	cat /tmp/scan_result_2.4G >> /tmp/basic_debug_log.txt
	echo "=====5G scan results $i====" >> /tmp/basic_debug_log.txt
	cat /tmp/scan_result_5G >> /tmp/basic_debug_log.txt
	echo "=====channel list $i====" >> /tmp/basic_debug_log.txt
	iwlist ath0 channel >> /tmp/basic_debug_log.txt
	iwlist ath1 channel >> /tmp/basic_debug_log.txt
	iwlist ath01 channel >> /tmp/basic_debug_log.txt
	iwlist ath11 channel >> /tmp/basic_debug_log.txt

	 echo "=====link status with rootap 2.4G and 5G $i====" >> /tmp/basic_debug_log.txt
	cat /tmp/link_status >> /tmp/basic_debug_log.txt
	cat /tmp/link_status_5g >> /tmp/basic_debug_log.txt
	echo "=====link status with wireless client $i====" >> /tmp/basic_debug_log.txt
	cat /tmp/client_color >> /tmp/basic_debug_log.txt
	cat /tmp/client_color_5g >> /tmp/basic_debug_log.txt
	cat /tmp/client_link_color >> /tmp/basic_debug_log.txt

	echo "=====ssid and psk countrycode$i====" >> /tmp/basic_debug_log.txt
	config show |grep -nr ssid >> /tmp/basic_debug_log.txt
	config show |grep -nr psk >> /tmp/basic_debug_log.txt
	iwpriv ath1 get_countrycode >> /tmp/basic_debug_log.txt

	echo "============hostapd.conf=============" >> /tmp/basic_debug_log.txt
	cat /var/run/hostapd-ath0.conf >> /tmp/basic_debug_log.txt
	cat /var/run/hostapd-ath1.conf >> /tmp/basic_debug_log.txt

	echo "============wpa_supplicant.conf=============" >> /tmp/basic_debug_log.txt
	cat /var/run/wpa_supplicant-ath01.conf >> /tmp/basic_debug_log.txt
	cat /var/run/wpa_supplicant-ath11.conf >> /tmp/basic_debug_log.txt


	iwpriv  ath01 acsreport 1
	iwpriv  ath0 acsreport 1
	iwpriv  ath11 acsreport 1
	iwpriv  ath1 acsreport 1

	sleep 28

	echo "============acs report ath01=============" >> /tmp/basic_debug_log.txt
	wifitool ath01 acsreport >> /tmp/basic_debug_log.txt
	echo "============acs report ath11=============" >> /tmp/basic_debug_log.txt
	wifitool ath11 acsreport >> /tmp/basic_debug_log.txt
	echo "============acs report ath0=============" >> /tmp/basic_debug_log.txt
	wifitool ath0 acsreport >> /tmp/basic_debug_log.txt
	echo "============acs report ath1=============" >> /tmp/basic_debug_log.txt
	wifitool ath1 acsreport >> /tmp/basic_debug_log.txt
	echo "============ ath01 Rx rate info statistics=============" >> /tmp/basic_debug_log.txt
	iwpriv ath01 txrx_fw_stats 3 >> /tmp/basic_debug_log.txt
	echo "============ath11 Tx rate info statistics=============" >> /tmp/basic_debug_log.txt
	iwpriv ath11 txrx_fw_stats 6 >> /tmp/basic_debug_log.txt

	iwpriv  ath01 acsreport 0
	iwpriv  ath0 acsreport 0
	iwpriv  ath11 acsreport 0
	iwpriv  ath1 acsreport 0
	echo "******************debug end*********************" >> /tmp/basic_debug_log.txt
	
	filesize=`ls -l /tmp/basic_debug_log.txt | awk '{print $5}'`
	if [ $filesize -ge 1048576 ]; then
		echo "filesize if over, rm basic_debug_log.txt"
		rm -rf /tmp/basic_debug_log.txt
	fi
	i=$((i+1))
done

