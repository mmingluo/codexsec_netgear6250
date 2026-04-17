#!/bin/sh

is_up_and_connected()
{
	ifconfig $1 | grep UP > /dev/null
	[ "$?" = 1 ] && return 0  # interface down or not exist

	iwconfig $1 |grep Not-Associated > /dev/null
	[ "$?" = 0 ] && return 0 || return 1
}

local rate_2g=0
local rate_5g=0
local current_txrate=0
local current_rxrate=0

is_up_and_connected ath01
if [ $? -eq 1 ];then
	current_txrate=`wlanconfig ath01 list sta | head -2 | tail -1 | awk -F ' ' '{print $4}' | awk -F 'M' '{print $1}'`
	current_rxrate=`wlanconfig ath01 list sta | head -2 | tail -1 | awk -F ' ' '{print $5}' | awk -F 'M' '{print $1}'`
	[ $current_txrate -gt $current_rxrate ] && rate_2g=$current_txrate || rate_2g=$current_rxrate
else
	rate_2g=0
fi

is_up_and_connected ath11
if [ $? -eq 1 ];then
	current_txrate=`wlanconfig ath11 list sta | head -2 | tail -1 | awk -F ' ' '{print $4}' | awk -F 'M' '{print $1}'`
	current_rxrate=`wlanconfig ath11 list sta | head -2 | tail -1 | awk -F ' ' '{print $5}' | awk -F 'M' '{print $1}'`
	[ $current_txrate -gt $current_rxrate ] && rate_5g=$current_txrate || rate_5g=$current_rxrate
else
	rate_5g=0
fi

echo $rate_2g > /tmp/rate_2g
echo $rate_5g > /tmp/rate_5g

