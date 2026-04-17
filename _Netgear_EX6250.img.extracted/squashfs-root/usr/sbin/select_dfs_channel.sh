#!/bin/sh

dfs_vap=$1

country_code=$(iwpriv $dfs_vap  get_countrycode | awk -F: '{print $2}')

#below condition will not select dfs channel for it
[ "x$dfs_vap" != "xath2" -o $country_code -eq 843 ] && exit
if [ $country_code -ne 276 -a $country_code -ne 5001 ] && [ $country_code -ne 5000 -a $country_code -ne 412 ];then
	exit
fi

sleep 2 #wait ifmgr bring dfs_vap up, if not bring up, will try to help it

iwconfig $dfs_vap | grep "Not-Associated" > /dev/null
if [ $? -eq 0 ];then
    ifconfig $dfs_vap down
    sleep 1
    ifconfig $dfs_vap up
fi


gui_channel=$(/bin/config get wla_2nd_channel)
cur_channel=$(iwlist $dfs_vap channel | grep Current |awk -F\) '{print $1}'  | awk  '{print $NF}')

rm -rf /tmp/h_dfs_channel
rm -rf /tmp/h_normal_channel

have_normal_channel=0
have_dfs_channel=0

# trigger to write available channel to /proc/dfs_info/dfs_nol_channel
#radartool -i wifi2 getnol  
#usleep 5000

iwlist $dfs_vap channel |  grep GHz | grep -E " Channel" | awk '{printf "% d %d\n", $2, 1000*$4}' |  while read chan
do 
    channel=$(echo  $chan | awk '{print $1}')                                                                                                                                                
    freq=$(echo  $chan | awk '{print $2}')                                                                                                                                                   
	echo $channel $freq $cur_channel
    if [ $channel -ge 52 -a $channel -le 140 ];then                                                                                                                                          
        have_dfs_channel=1
        /usr/sbin/radardetect_cli -f | grep $channel > /dev/null
            [ $? -ne 0 -a $channel -ne $cur_channel ] && echo $channel >> /tmp/h_dfs_channel                                                                                                                                                 
    else                  
        have_normal_channel=1                                                                                                                                                                   
        echo $channel >> /tmp/h_normal_channel                                                                                                                                               
    fi  
done

if [ $gui_channel -ge 52 -a $gui_channel -le 140 ];then
	if [ $have_normal_channel -eq 1 ];then
		selected_channel=$(cat /tmp/h_normal_channel | head -1)
	else
		grep $gui_channel /tmp/h_dfs_channel > /dev/null
		if [ $? -eq 0 ];then
			selected_channel=$gui_channel
		else
			selected_channel=$(cat /tmp/h_dfs_channel | head -1)
		fi
	fi
elif [ $have_normal_channel -eq 1 ];then
	grep $gui_channel /tmp/h_normal_channel > /dev/null
	if [ $? -eq 0 ];then
		selected_channel=$gui_channel
	else
		selected_channel=$(cat /tmp/h_normal_channel | head -1)
	fi
fi


echo "============== current channel:$cur_channel  selected_channel:$selected_channel gui_channel:$gui_channel === below show available channel ======" >/dev/console
cat /tmp/h_dfs_channel >/dev/console

[ "x$selected_channel" != "x" ] && iwconfig $dfs_vap channel $selected_channel


		
