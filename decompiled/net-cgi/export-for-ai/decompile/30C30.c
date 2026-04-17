/*
 * func-name: sub_30C30
 * func-address: 0x30c30
 * callers: none
 * callees: 0x4a958, 0x4aa1c, 0x50834, 0xfdf80
 */

int __fastcall sub_30C30(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // $v0
  int v11; // $v0
  int v12; // $v0
  char *v13; // $a1
  int v14; // $v0
  char *v15; // $a0
  char *v16; // $a1
  int v17; // $v0
  int v18; // $v0
  char *v19; // $a1

  result = a6;
  if ( a6 == 1 )
  {
    config_set("wl_same_sec", "0");
    v17 = set_ssid_show_in_soap(a1);
    config_set("wl_ssid", v17);
    config_set("wl_sectype", "2");
    config_set("wl_simple_mode", "1");
    config_set("wl_key", a3);
    config_set("wl_key_length", a5);
    v18 = set_passphrase_show_in_soap(a4);
    config_set("weppassphrase", v18);
    if ( dni_strcmp(a5, "64") )
      v19 = "13";
    else
      v19 = "5";
    config_set("key_length", v19);
    v14 = dni_strcmp(a2, "Shared");
    v15 = "wl_auth";
  }
  else
  {
    if ( a6 != 2 )
      return result;
    config_set("wla_same_sec", "0");
    v11 = set_ssid_show_in_soap(a1);
    config_set("wla_ssid", v11);
    config_set("wla_sectype", "2");
    config_set("wla_simple_mode", "1");
    config_set("wla_key", a3);
    config_set("wla_key_length", a5);
    v12 = set_passphrase_show_in_soap(a4);
    config_set("wla_weppassphrase", v12);
    if ( dni_strcmp(a5, "64") )
      v13 = "13";
    else
      v13 = "5";
    config_set("key_length", v13);
    v14 = dni_strcmp(a2, "Shared");
    v15 = "wla_auth";
  }
  v16 = "1";
  if ( v14 )
    v16 = "2";
  return config_set(v15, v16);
}
