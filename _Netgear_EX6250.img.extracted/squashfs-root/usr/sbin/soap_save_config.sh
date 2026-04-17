#!/bin/sh

CONFIG=/bin/config
lease_file=/tmp/soap_save_config

rm -rf $lease_file

local wl_disablecoext=
local endis_ssid_broadcast=
local wla_endis_ssid_broadcast=
local wla_2nd_endis_ssid_broadcast=
local wl_country=

eval wl_disablecoext=$($CONFIG get wl_disablecoext)
eval endis_ssid_broadcast=$($CONFIG get endis_ssid_broadcast)
eval wla_endis_ssid_broadcast=$($CONFIG get wla_endis_ssid_broadcast)
eval wl_country=$($CONFIG get wl_country)

echo -e "wl_disablecoext=$wl_disablecoext \nendis_ssid_broadcast=$endis_ssid_broadcast \nwla_endis_ssid_broadcast=$wla_endis_ssid_broadcast \nwl_country=$wl_country" >$lease_file



