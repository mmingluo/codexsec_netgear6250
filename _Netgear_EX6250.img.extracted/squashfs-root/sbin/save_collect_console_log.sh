#!/bin/sh

find_mtd_part() {
	local PART="$(grep "\"$1\"" /proc/mtd | awk -F: '{print $1}')"
	local PREFIX=/dev/mtd

	PART="${PART##mtd}"
	[ -d /dev/mtd ] && PREFIX=/dev/mtd/
	echo "${PART:+$PREFIX$PART}"
}

echo "Save the collect log into debug-log.zip and upload to user"

#Disblae wireless debug log
iwpriv ath0 dbgLVL 0x100
iwpriv ath1 dbgLVL 0x100

module_name=`cat /module_name`

# Save the router config file
/bin/config backup /tmp/NETGEAR_$module_name.cfg

mtd_oops="$(find_mtd_part 'mtdoops')"

/sbin/debug_save_panic_log $mtd_oops

cd /tmp

# System will zipped all debug files into 1 zip file and save to client browser
# So a debug-log.zip file will includes
# (1) Console log
# (2) Basic debug information
# (3) router config file
# (4) LAN/WAN packet capture
# (5) collect ra files md5sum

#Disable the capture
killall tcpdump
killall tcpdump
killall basic_log.sh 
killall console_log.sh 
killall wireless_log.sh  
killall ra_debug_log.sh

local pidlist=`ps | grep 'show_MCS_report' | cut -b1-5`
for j in $pidlist           
do             
	kill -9 $j
done   

if [ "x$(/bin/config get debug_ra)" = "x1" ];then
    /bin/config set aws_stage="$(/bin/config get aws_stage_bak)"
    /bin/config set RA_stage="$(/bin/config get RA_stage_bak)"
    /bin/config unset aws_interval
    /bin/config commit
fi

    /bin/config unset aws_log


echo close > /sys/devices/platform/serial8250.0/console

[ -f /tmp/Panic-log.txt ] && unix2dos /tmp/Panic-log.txt
[ -f /tmp/Console-log1.txt ] && unix2dos /tmp/Console-log1.txt
[ -f /tmp/Console-log2.txt ] && unix2dos /tmp/Console-log2.txt 
[ -f /tmp/basic_debug_log.txt ] && unix2dos /tmp/basic_debug_log.txt

collect_log=`cat /tmp/collect_debug`

zip debug-log.zip NETGEAR_$module_name.cfg Panic-log.txt Console-log1.txt Console-log2.txt basic_debug_log.txt \
    ath0.pcap ath1.pcap br0.pcap ath01.pcap ath11.pcap eth0.pcap \
    /tmp/ra_debug_log /tmp/router-analytics/RAE_Policy.json /tmp/router-analytics/aws_info \
    /tmp/router-analytics/retry_backup_json/all_aws_json /tmp/router-analytics/retry_backup_json/eventtype4_aws_json \
    /tmp/router-analytics/retry_backup_json/eventtype0_aws_json /tmp/router-analytics/retry_backup_json/firmwareUpgradeAnalytics_aws_json \
    /tmp/netscan/attach_device_all /tmp/aws_json /tmp/attach_devices_json \


cd /tmp
rm -rf debug-usb debug_cpu debug_flash debug_mem debug_mirror_on debug_session NETGEAR_$module_name.cfg Panic-log.txt Console-log1.txt Console-log2.txt basic_debug_log.txt ath0.pcap ath1.pcap br0.pcap ath01.pcap ath11.pcap eth0.pcap ra_debug_log 

echo 0 > /tmp/collect_debug
