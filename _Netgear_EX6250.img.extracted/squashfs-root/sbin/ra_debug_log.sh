#!/bin/sh

export PATH="/bin:/sbin:/usr/bin:/usr/sbin"

sed -i 's/1440/10/g' /tmp/router-analytics/RAE_Policy.json
sed -i 's/prod/dev/g' /tmp/router-analytics/RAE_Policy.json

/bin/config set aws_interval=600
/bin/config set aws_log=1
/bin/config set aws_stage_bak="$(/bin/config get aws_stage)"
/bin/config set RA_stage_bak="$(/bin/config get RA_stage)"

/bin/config set aws_stage=dev
/bin/config set RA_stage=dev

rm -f /usr/sbin/aws-iot
cp /etc/router_analytics/debug/aws-iot /usr/sbin/aws-iot
chmod 777 /usr/sbin/aws-iot

rm -f /usr/sbin/data_collector
cp /etc/router_analytics/debug/data_collector /usr/sbin/data_collector
chmod 777 /usr/sbin/data_collector

killall ra_check
rm -f /usr/sbin/ra_check

sync
sleep 1

/etc/init.d/aws restart
sleep 3

RA_LOG_FILE="/tmp/ra_debug_log"

[ -f $RA_LOG_FILE ] && rm -rf $RA_LOG_FILE

collect_RA_info(){
	echo "=====Collecte Time: $(date -R) ====="
	echo "=====DUT FW version: $(cat /firmware_version)====" 
	echo "=====RA binary version : $(cat /tmp/router-analytics/rae_version) ====="
	echo "=====RA binary md5summ ====="
	md5sum /usr/sbin/aws-iot /usr/sbin/data_collector /usr/sbin/subscribe_publish_sample /tmp/router-analytics/RAE_Policy.json 
	echo "=====RA config values =====" 
	config show | grep -E "agree_collect_TC|stage|aws|cpu_flag|memory_flag|time_zone" 
	echo "=====Check aws-iot process ===="
	ps -ww | grep aws-iot 
	echo "=====RA aws_info file ====="
	cat /tmp/router-analytics/aws_info
	echo "=====RA policy file ====="
	cat /tmp/router-analytics/RAE_Policy.json
}

collect_RA_info >> $RA_LOG_FILE
