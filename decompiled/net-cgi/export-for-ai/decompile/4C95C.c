/*
 * func-name: save_secwep_ap
 * func-address: 0x4c95c
 * callers: 0x31830, 0x4ca58
 * callees: 0x4c334, 0xfdf80
 */

int __fastcall save_secwep_ap(int a1, const char *a2, _BYTE *a3)
{
  const char *v6; // $a0

  config_wepkey_byno("sta_wl_key", a2, a1);
  if ( *a3 == 53 )
  {
    config_set("sta_wl_key_length", "5");
    config_wepkey_byno("sta_wl_wep_64_key", a2, a1);
    v6 = "wep_64_key";
  }
  else
  {
    config_set("sta_wl_key_length", "13");
    config_wepkey_byno("sta_wl_wep_128_key", a2, a1);
    v6 = "wep_128_key";
  }
  return config_wepkey_byno(v6, a2, a1);
}
