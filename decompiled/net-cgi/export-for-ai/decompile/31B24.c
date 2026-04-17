/*
 * func-name: set_router_wpa_pass
 * func-address: 0x31b24
 * callers: 0x31d14, 0x33718, 0x344d8
 * callees: 0x30b68, 0x4a958, 0x4aa1c, 0xfdf80
 */

int __fastcall set_router_wpa_pass(int a1, int a2, int a3, int a4)
{
  int result; // $v0
  int v7; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $s0
  const char *v11; // $a0
  int v12; // $v0
  int v13; // $v0
  int v14; // $v0
  int v15; // $s0
  int v16; // $a0
  int v17; // $a1
  int (__fastcall *v18)(int, int); // $t9
  int v19; // $v0
  int v20; // $v0
  int v21; // $v0
  int v22; // $v0
  int v23; // $v0
  int v24; // $s0

  switch ( a4 )
  {
    case 1:
      v12 = set_ssid_show_in_soap(a1);
      config_set("sta_temp_ssid", v12);
      get_wlan_wpa_index(a2);
      v15 = v14;
      v13 = set_passphrase_show_in_soap(a3);
      v16 = v15;
      v17 = v13;
      v18 = config_temp_secwpa;
      break;
    case 3:
      v19 = set_ssid_show_in_soap(a1);
      config_set("sta_wl_ssid", v19);
      get_wlan_wpa_index(a2);
      v10 = v20;
      v8 = set_passphrase_show_in_soap(a3);
      v11 = "sta_wl_";
      return config_secwpa(v11, v10, v8);
    case 2:
      v21 = set_ssid_show_in_soap(a1);
      config_set("sta_wla_temp_ssid", v21);
      get_wlan_wpa_index(a2);
      v24 = v23;
      v22 = set_passphrase_show_in_soap(a3);
      v16 = v24;
      v17 = v22;
      v18 = (int (__fastcall *)(int, int))&config_temp_secwpa_5g;
      break;
    default:
      result = 4;
      if ( a4 != 4 )
        return result;
      v7 = set_ssid_show_in_soap(a1);
      config_set("sta_wla_ssid", v7);
      get_wlan_wpa_index(a2);
      v10 = v9;
      v8 = set_passphrase_show_in_soap(a3);
      v11 = "sta_wla_";
      return config_secwpa(v11, v10, v8);
  }
  return v18(v16, v17);
}
