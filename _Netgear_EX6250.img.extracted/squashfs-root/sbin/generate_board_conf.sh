#!/bin/sh

CONFIG=/bin/config
board_hw_id="$(/sbin/artmtd -r board_hw_id | cut -c 25-31)"
board_hw_id_attach="$(/sbin/artmtd -r board_hw_id | cut -c 33-38)"


/sbin/artmtd -r region
firmware_region=`cat /tmp/firmware_region | awk '{print $1}'`

#When board_model_id on HW board data area is Ex7300v2
if [ "$board_hw_id" = "4X4+4X4"  ];then
	if [ "$board_hw_id_attach" = "EX7320"  ];then
		echo "EX7320" > /module_name
		echo "EX7320" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX7320"
			/bin/config set netbiosname="EX7320"
			/bin/config set upnp_serverName="ReadyDLNA: EX7320"
			/bin/config set device_name="EX7320"
		fi

		/bin/config set bridge_netbiosname="EX7320"
		/bin/config set ap_netbiosname="EX7320"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="300"
		/bin/config set cgi_mode_3="600"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX7320"
		/bin/config set cgi_ctl_mod="ex7320"
		#For the Netgear requirement EX6400 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=15
		/bin/config set wl_rxchainmask=15
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15


		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20131224"


		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX7320"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX7320" > /proc/hw_board_type
	else
		echo "EX7300v2" > /module_name
		echo "EX7300v2" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX7300v2"
			/bin/config set netbiosname="EX7300v2"
			/bin/config set upnp_serverName="ReadyDLNA: EX7300v2"
			/bin/config set device_name="EX7300v2"
		fi

		/bin/config set bridge_netbiosname="EX7300v2"
		/bin/config set ap_netbiosname="EX7300v2"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="300"
		/bin/config set cgi_mode_3="600"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX7300v2"
		/bin/config set cgi_ctl_mod="ex7300v2"
		#For the Netgear requirement EX6400 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=15
		/bin/config set wl_rxchainmask=15
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15


		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20131224"


		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX7300v2"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX7300v2" > /proc/hw_board_type

	fi
fi




#When board_model_id on HW board data area is EX6400v2
if [ "$board_hw_id" = "3X3+4X4"  ];then
	if [ "$board_hw_id_attach" = "EX6420"  ];then
		echo "EX6420" > /module_name
		echo "EX6420" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX6420"
			/bin/config set netbiosname="EX6420"
			/bin/config set upnp_serverName="ReadyDLNA: EX6420"
			/bin/config set device_name="EX6420"
		fi

		/bin/config set bridge_netbiosname="EX6420"
		/bin/config set ap_netbiosname="EX6420"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="216"
		/bin/config set cgi_mode_3="450"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX6420"
		/bin/config set cgi_ctl_mod="ex6420"
		#For the Netgear requirement EX6420 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=7
		/bin/config set wl_rxchainmask=7
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15

		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20151120"

		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX6420"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX6420" > /proc/hw_board_type

		# lld2d 
		#	cp /etc/wndr4500v3_icon.ico /tmp/icon.ico
		#	cp /etc/wndr4500v3_large.ico /tmp/large.ico
	elif [ "$board_hw_id_attach" = "EX6500"  ];then
		echo "EX6500" > /module_name
		echo "EX6500" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX6500"
			/bin/config set netbiosname="EX6500"
			/bin/config set upnp_serverName="ReadyDLNA: EX6500"
			/bin/config set device_name="EX6500"
		fi

		/bin/config set bridge_netbiosname="EX6500"
		/bin/config set ap_netbiosname="EX6500"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="216"
		/bin/config set cgi_mode_3="450"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX6500"
		/bin/config set cgi_ctl_mod="ex6500"
		#For the Netgear requirement EX6500 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=7
		/bin/config set wl_rxchainmask=7
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15

		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20151120"

		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX6500"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX6500" > /proc/hw_board_type

		# lld2d 
		#	cp /etc/wndr4500v3_icon.ico /tmp/icon.ico
		#	cp /etc/wndr4500v3_large.ico /tmp/large.ico
	elif [ "$board_hw_id_attach" = "EX6410"  ];then
		echo "EX6410" > /module_name
		echo "EX6410" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX6410"
			/bin/config set netbiosname="EX6410"
			/bin/config set upnp_serverName="ReadyDLNA: EX6410"
			/bin/config set device_name="EX6410"
		fi

		/bin/config set bridge_netbiosname="EX6410"
		/bin/config set ap_netbiosname="EX6410"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="216"
		/bin/config set cgi_mode_3="450"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX6410"
		/bin/config set cgi_ctl_mod="ex6410"
		#For the Netgear requirement EX6410 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=7
		/bin/config set wl_rxchainmask=7
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15

		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20151120"

		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX6410"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX6410" > /proc/hw_board_type

		# lld2d 
		#	cp /etc/wndr4500v3_icon.ico /tmp/icon.ico
		#	cp /etc/wndr4500v3_large.ico /tmp/large.ico
	else
		echo "EX6400v2" > /module_name
		echo "EX6400v2" > /hardware_version

		if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
			/bin/config set wan_hostname="EX6400v2"
			/bin/config set netbiosname="EX6400v2"
			/bin/config set upnp_serverName="ReadyDLNA: EX6400v2"
			/bin/config set device_name="EX6400v2"
		fi

		/bin/config set bridge_netbiosname="EX6400v2"
		/bin/config set ap_netbiosname="EX6400v2"

		#difference in net-cgi
		/bin/config set cgi_mode_1="54"
		/bin/config set cgi_mode_2="216"
		/bin/config set cgi_mode_3="450"
		/bin/config set cgi_an_mode_1="347"
		/bin/config set cgi_an_mode_2="800"
		/bin/config set cgi_an_mode_3="1733"
		/bin/config set cgi_upg_mod="EX7300v2series"
		/bin/config set cgi_module_id="EX6400v2"
		/bin/config set cgi_ctl_mod="ex6400v2"
		#For the Netgear requirement EX6400v2 2.4G not support HT40
		if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
			/bin/config set wl_simple_mode="6"
		fi

		#difference in chainmask
		/bin/config set wl_txchainmask=7
		/bin/config set wl_rxchainmask=7
		/bin/config set wla_txchainmask=15
		/bin/config set wla_rxchainmask=15

		#difference in magic_number, to judge if backup cfg file match project
		/bin/config set magic_number="0x20151120"

		# madwifi_scripts
		ATH_TMP=/tmp/etc/ath
		ATH_ORI=/etc/ath
		[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
		sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_name=.*/wsc_model_name="EX6400v2"/g' $ATH_TMP/board.conf
		sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

		# preset hw_board_type in kernel
		echo "EX6400v2" > /proc/hw_board_type

		# lld2d 
		#	cp /etc/wndr4500v3_icon.ico /tmp/icon.ico
		#	cp /etc/wndr4500v3_large.ico /tmp/large.ico
	fi
fi


#When board_model_id on HW board data area is EX6400v2
if [ "$board_hw_id" = "3X3+3X3"  ];then
	echo "EX6250" > /module_name
	echo "EX6250" > /hardware_version

	if [ "x$($CONFIG get board_region_default)" = "x1" ]; then
		/bin/config set wan_hostname="EX6250"
		/bin/config set netbiosname="EX6250"
		/bin/config set upnp_serverName="ReadyDLNA: EX6250"
		/bin/config set device_name="EX6250"
	fi

	/bin/config set bridge_netbiosname="EX6250"
	/bin/config set ap_netbiosname="EX6250"

	#difference in net-cgi
	/bin/config set cgi_mode_1="54"
	/bin/config set cgi_mode_2="216"
	/bin/config set cgi_mode_3="450"
	/bin/config set cgi_an_mode_1="300"
	/bin/config set cgi_an_mode_2="600"
	/bin/config set cgi_an_mode_3="1300"
	/bin/config set cgi_upg_mod="EX7300v2series"
	/bin/config set cgi_module_id="EX6250"
	/bin/config set cgi_ctl_mod="ex6250"
	#For the Netgear requirement EX6250 2.4G not support HT40
	if [ "x$(/bin/config get board_region_default)" = "x1"  ]; then
		/bin/config set wl_simple_mode="6"
	fi

	#difference in chainmask
	/bin/config set wl_txchainmask=7
	/bin/config set wl_rxchainmask=7
	/bin/config set wla_txchainmask=7
	/bin/config set wla_rxchainmask=7

	#difference in magic_number, to judge if backup cfg file match project
	/bin/config set magic_number="0x20151120"

	# madwifi_scripts
	ATH_TMP=/tmp/etc/ath
	ATH_ORI=/etc/ath
	[ ! -d $ATH_TMP ] && mkdir -p $ATH_TMP && cp -a $ATH_ORI/* $ATH_TMP
	sed -i 's/wsc_manufactuer=.*/wsc_manufactuer="NTGR"/g' $ATH_TMP/board.conf
	sed -i 's/wsc_model_name=.*/wsc_model_name="EX6250"/g' $ATH_TMP/board.conf
	sed -i 's/wsc_model_number=.*/wsc_model_number="V1"/g' $ATH_TMP/board.conf

	# preset hw_board_type in kernel
	echo "EX6250" > /proc/hw_board_type

	# lld2d 
	#	cp /etc/wndr4500v3_icon.ico /tmp/icon.ico
	#	cp /etc/wndr4500v3_large.ico /tmp/large.ico
fi

