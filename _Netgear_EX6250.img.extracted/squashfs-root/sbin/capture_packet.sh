#!/bin/sh

# As requirement for NTGR Weber, if have usb storage, we will store LAN/WAN packet into usb storage, or store in sdram

dist_path=""
mnt_path="/mnt/"

check_usb_storage_folder()
{
	part_list="a b c d e f g"
	for i in $part_list; do

        	[ "X$(df | grep /dev/sd"$i")" = "X" ] && continue
        	#echo "sd$i"
        	j=1
        	while [ $j -le 20 ]; do
                	tmp=`df | grep /dev/sd"$i""$j"`
                	mnt_tmp=`ls $mnt_path | grep sd"$i""$j"`
                	[ "X$tmp" = "X" -o "X$mnt_tmp" = "X" ] && j=$((j+1)) && continue

                        dist_path="$mnt_path"sd"$i""$j"
                        break;

                	j=$((j+1))
        	done
        	[ "X$dist_path" != "X" ]  && break
	done
}

if [ ! -f /tmp/wanlan_capture ]; then
	exit
fi

store_locate=`cat /tmp/debug_store_locate`

# check whether usb storage connect to DUT
check_usb_storage_folder

# Simple LAN/WAN packet capture. THe file saved in DDR memory, THe file maximum to 10MB

if [ "X$store_locate" = "X1" -a "X$dist_path" != "X" ]; then
	echo "Save capture lan/wan packet in usb storage"
	mkdir $dist_path/Capture
	tcpdump -i br-lan -s 0 -W 1 -w $dist_path/Capture/lan.pcap -C 100 &
	tcpdump -i eth1 -s 0 -W 1 -w $dist_path/Capture/wan.pcap -C 100 &
else
	echo "Save capture lan/wan packet in SDRAM tmp dir"
	tcpdump -i ath0 -s 0 -W 1 -w /tmp/ath0.pcap -C 5 -nn &
	tcpdump -i ath1 -s 0 -W 1 -w /tmp/ath1.pcap -C 5 -nn &
	tcpdump -i br-lan -s 0 -W 1 -w /tmp/br0.pcap -C 5 -nn &
	tcpdump -i ath01 -s 0 -W 1 -w /tmp/ath01.pcap -C 5 -nn &
	tcpdump -i ath11 -s 0 -W 1 -w /tmp/ath11.pcap -C 5 -nn &
	tcpdump -i eth0 -s 0 -W 1 -w /tmp/eth0.pcap -C 5 -nn &

fi

