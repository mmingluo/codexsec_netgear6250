#!/bin/sh
# Copyright (C) 2006-2010 OpenWrt.org

cat << EOF
 === LOGIN ===============================
  Please enter your account and password,
  It's the same with DUT login account and
  password.
 ------------------------------------------
EOF
echo -n "telnet account:"
read telnet_account
echo -n "telnet password:"
read -s telnet_passwd
if [ "$telnet_passwd" = "" ];then
	read -s telnet_passwd
fi
echo ""
telnet_passwd_hashed=$(/usr/sbin/hash-data -e "$telnet_passwd")
if [ -n "$telnet_passwd_hashed" ]; then
        telnet_passwd="$telnet_passwd_hashed"
fi
if [ "$telnet_account" = "$(/bin/config get http_username)" -a "$telnet_passwd" = "$(/bin/config get http_passwd)" ];then
cat << EOF
=== IMPORTANT ============================
 Use 'passwd' to set your login password
 this will disable telnet and enable SSH
------------------------------------------
EOF
	exec /bin/ash --login
else
	if [ ! "$telnet_account" = "$(/bin/config get http_username)" ];then
		echo "Invalid user !!!!!!!!!!!!!!!"
		exit 0
	else
		echo "The password is not correct!"
		exit 0
	fi
fi

