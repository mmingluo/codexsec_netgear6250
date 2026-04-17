/*
 * func-name: sub_31830
 * func-address: 0x31830
 * callers: none
 * callees: 0x4a958, 0x4aa1c, 0x4c334, 0x50834, 0xfdf80
 */

int __fastcall sub_31830(int a1, int a2, int a3, char *a4, int a5, int a6)
{
  int result; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  char *v13; // $a1
  char *v14; // $s2
  int (*v15)(); // $t9
  const char *v16; // $a0
  int v17; // $a1
  char *v18; // $a2
  int v19; // $v0
  int v20; // $v0
  int v21; // $v0
  char *v22; // $a1

  result = a6;
  if ( a6 == 1 )
  {
    v19 = set_ssid_show_in_soap(a1);
    config_set("sta_wl_ssid", v19);
    config_set("sta_wl_key", a3);
    v20 = set_passphrase_show_in_soap(a4);
    config_set("sta_wl_weppassphrase", v20);
    config_set("sta_wl_sectype", "2");
    v21 = dni_strcmp(a2, "Shared");
    v22 = "2";
    if ( !v21 )
      v22 = "1";
    config_set("sta_wl_auth", v22);
    if ( dni_strcmp(a5, "64") )
      v18 = "13";
    else
      v18 = "5";
    v16 = a4;
    v15 = save_secwep_ap;
    v17 = a3;
  }
  else
  {
    if ( a6 != 2 )
      return result;
    v10 = set_ssid_show_in_soap(a1);
    config_set("sta_wla_ssid", v10);
    config_set("sta_wla_key", a3);
    v11 = set_passphrase_show_in_soap(a4);
    config_set("sta_wla_weppassphrase", v11);
    config_set("sta_wla_sectype", "2");
    v12 = dni_strcmp(a2, "Shared");
    v13 = "2";
    if ( !v12 )
      v13 = "1";
    config_set("sta_wla_auth", v13);
    if ( dni_strcmp(a5, "64") )
      v14 = "13";
    else
      v14 = "5";
    config_wepkey_byno("sta_wla_key", a3, a4);
    config_wepkey_byno("wla0.1_key", a3, a4);
    v15 = (int (*)())config_wepkey_byno;
    if ( *v14 == 53 )
      v16 = "sta_wla_wep_64_key";
    else
      v16 = "sta_wla_wep_128_key";
    v17 = a3;
    v18 = a4;
  }
  return ((int (__fastcall *)(const char *, int, char *))v15)(v16, v17, v18);
}
