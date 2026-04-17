# stainfo.awk for wlan stainfo

$1 ~ /^([a-zA-z0-9]{2}:){5}[a-zA-z0-9]{2}/ {
    printf "%s\t%sbps\t%s\n", $1, $4, $6
}
