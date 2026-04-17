#!/bin/sh

##
## set new config on old DUT when FW upgraded
##

set_soap_device_name()
{

	board_hw_id="$(/sbin/artmtd -r board_hw_id | cut -c 25-31)"
	board_hw_id_attach="$(/sbin/artmtd -r board_hw_id | cut -c 33-38)"

	firmware_region=`cat /tmp/firmware_region | awk '{print $1}'`

	if [ "$board_hw_id" = "4X4+4X4"  ];then
		if [ "$board_hw_id_attach" = "EX7320"  ];then
			/bin/config set soap_device_name="EX7320"
		else
			/bin/config set soap_device_name="EX7300v2"
		fi
	fi

	if [ "$board_hw_id" = "3X3+4X4"  ];then
		if [ "$board_hw_id_attach" = "EX6420"  ];then
			/bin/config set soap_device_name="EX6420"
		elif [ "$board_hw_id_attach" = "EX6500"  ];then
			/bin/config set soap_device_name="EX6500"
		elif [ "$board_hw_id_attach" = "EX6410"  ];then
			/bin/config set soap_device_name="EX6410"
		else
			/bin/config set soap_device_name="EX6400v2"
		fi
	fi

	if [ "$board_hw_id" = "3X3+3X3"  ];then
		/bin/config set soap_device_name="EX6250"
	fi
}

if [ "x`/bin/config get soap_device_name`" == "x" -o "x`/bin/config get soap_device_name`" == "xEX7300v2" ]; then
	set_soap_device_name
fi

