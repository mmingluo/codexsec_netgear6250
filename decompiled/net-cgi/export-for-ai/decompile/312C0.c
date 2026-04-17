/*
 * func-name: set_wlan_wpa_pass
 * func-address: 0x312c0
 * callers: 0x33718, 0x344d8
 * callees: 0x30b68, 0x4a958, 0x4aa1c, 0x4d0dc, 0xfdf80
 */

int __fastcall set_wlan_wpa_pass(int a1, int a2, int a3, int a4)
{
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $s0
  int v12; // $v0
  const char *v13; // $a0
  int v14; // $v0
  int v15; // $v0
  int v16; // $v0
  int v17; // $s0

  if ( a4 == 1 )
  {
    config_set("wl_same_sec", "0");
    v14 = set_ssid_show_in_soap(a1);
    config_set("wl_ssid", v14);
    get_wlan_wpa_index(a2);
    v17 = v16;
    v15 = set_passphrase_show_in_soap(a3);
    config_secwpa("wl_", v17, v15);
    v12 = set_passphrase_show_in_soap(a3);
    v13 = "wl0.1_wpa_psk";
    goto LABEL_5;
  }
  if ( a4 == 2 )
  {
    config_set("wla_same_sec", "0");
    v8 = set_ssid_show_in_soap(a1);
    config_set("wla_ssid", v8);
    get_wlan_wpa_index(a2);
    v11 = v10;
    v9 = set_passphrase_show_in_soap(a3);
    config_secwpa("wla_", v11, v9);
    v12 = set_passphrase_show_in_soap(a3);
    v13 = "wla0.1_wpa_psk";
LABEL_5:
    config_set(v13, v12);
  }
  return config_set("ca_finish", "1");
}
