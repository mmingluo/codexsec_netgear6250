/*
 * func-name: config_secwep_5g
 * func-address: 0x4ec9c
 * callers: 0x31088, 0x4f910
 * callees: 0xfdf80
 */

int __fastcall config_secwep_5g(_BYTE *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  const char *v11; // $a0

  config_set("wla_simple_mode", "1");
  config_set("wla_sectype", "2");
  config_set("wla_auth", a7);
  config_set("wla_key_length", a1);
  config_set("wla_key", a2);
  config_set("wla_key1", a3);
  config_set("wla_key2", a4);
  config_set("wla_key3", a5);
  config_set("wla_key4", a6);
  if ( *a1 == 53 )
  {
    config_set("wla_wep_64_key1", a3);
    config_set("wla_wep_64_key2", a4);
    config_set("wla_wep_64_key3", a5);
    v11 = "wla_wep_64_key4";
  }
  else
  {
    config_set("wla_wep_128_key1", a3);
    config_set("wla_wep_128_key2", a4);
    config_set("wla_wep_128_key3", a5);
    v11 = "wla_wep_128_key4";
  }
  return config_set(v11, a6);
}
