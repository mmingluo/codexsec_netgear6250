/*
 * func-name: sub_31088
 * func-address: 0x31088
 * callers: none
 * callees: 0x4a958, 0x50834, 0xfdf80
 */

int __fastcall sub_31088(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result; // $v0
  int v15; // $v0
  char *v16; // $s0
  char *v17; // $a0
  int (*v18)(int, int, int, int, int, int, int); // $t9
  int v19; // $a1
  int v20; // $a2
  int v21; // $a3
  int v22; // $v0
  char *v23; // $s0
  int v24; // [sp+48h] [+30h]
  int v25; // [sp+4Ch] [+34h]
  char *v26; // [sp+50h] [+38h]

  result = a9;
  if ( a9 == 1 )
  {
    v22 = set_ssid_show_in_soap(a1);
    config_set("wl_ssid", v22);
    config_set("wl_same_sec", "0");
    if ( dni_strcmp(a2, "Shared") )
      v23 = "2";
    else
      v23 = "1";
    if ( dni_strcmp(a4, "64") )
      v17 = "13";
    else
      v17 = "5";
    v18 = config_secwep;
    v19 = a3;
    v24 = a7;
    v20 = a5;
    v25 = a8;
    v21 = a6;
    v26 = v23;
  }
  else
  {
    if ( a9 != 2 )
      return result;
    v15 = set_ssid_show_in_soap(a1);
    config_set("wla_ssid", v15);
    config_set("wla_same_sec", "0");
    if ( dni_strcmp(a2, "Shared") )
      v16 = "2";
    else
      v16 = "1";
    if ( dni_strcmp(a4, "64") )
      v17 = "13";
    else
      v17 = "5";
    v18 = config_secwep_5g;
    v19 = a3;
    v24 = a7;
    v20 = a5;
    v25 = a8;
    v21 = a6;
    v26 = v16;
  }
  return v18((int)v17, v19, v20, v21, v24, v25, (int)v26);
}
