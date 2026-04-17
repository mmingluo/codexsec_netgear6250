#!/bin/sh

echo enable > /sys/devices/platform/serial8250.0/console
/bin/config set aws_log=1

if [ "x$(/bin/config get debug_ra)" = "x1" ];then
    /sbin/console_log.sh &
    /sbin/ra_debug_log.sh 
    data_collector all
else
    /sbin/console_log.sh &
    sh /sbin/show_MCS_report &
    /sbin/basic_log.sh &
    /sbin/wireless_log.sh &
    /sbin/capture_packet.sh 
fi
