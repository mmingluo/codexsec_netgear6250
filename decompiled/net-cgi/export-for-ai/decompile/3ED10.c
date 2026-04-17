/*
 * func-name: sub_3ED10
 * func-address: 0x3ed10
 * callers: none
 * callees: 0x10ffc, 0x50834, 0x51338, 0xfdf80, 0xfe0ec
 */

int **__fastcall sub_3ED10(_DWORD *a1, int a2)
{
  int v4; // $v0
  char *v5; // $v0
  char *v6; // $v0
  int v7; // $v0
  int **result; // $v0
  int v9; // $v0
  char *v10; // $s2
  const char *v11; // $a0
  int v12; // $v0
  int v13; // $v0
  int **v14; // $s0

  v4 = cgi_value((int)"hid_boot_up", a1, a2);
  if ( v4 )
    config_set("debug_boot_up", v4);
  v5 = (char *)cgi_value((int)"hid_wanlan_capture", a1, a2);
  if ( v5 )
    echo_set(v5);
  v6 = (char *)cgi_value((int)"store_location", a1, a2);
  if ( v6 )
    echo_set(v6);
  v7 = cgi_value((int)"hid_debug_ra", a1, a2);
  if ( v7 )
    config_set("debug_ra", v7);
  if ( cgi_value((int)"hid_telnet", a1, a2) )
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  else
  {
    v9 = cgi_value((int)"hid_mirrortolan", a1, a2);
    v10 = (char *)v9;
    if ( v9 )
    {
      config_set("debug_mirror_on", v9);
      echo_set(v10);
      if ( dni_strcmp(v10, "1") )
        v11 = "mirror.sh 1 off > /dev/console";
      else
        v11 = "mirror.sh 1 on > /dev/console";
      system(v11);
    }
    v12 = cgi_value((int)"hid_beacon_interval", a1, a2);
    if ( v12 )
    {
      config_set("wl_bcn", v12);
      system("/usr/sbin/update_extender_status.sh dtim_bcn > /dev/console");
    }
    v13 = cgi_value((int)"hid_dtim", a1, a2);
    if ( v13 )
    {
      config_set("wl_dtim", v13);
      system("/usr/sbin/update_extender_status.sh dtim_bcn > /dev/console");
    }
    result = (int **)cgi_value((int)"hid_enable_mumimo", a1, a2);
    v14 = result;
    if ( result )
    {
      config_set("wl_bf", result);
      return (int **)config_set("wla_bf", v14);
    }
  }
  return result;
}
