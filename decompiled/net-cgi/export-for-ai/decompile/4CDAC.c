/*
 * func-name: config_secwep
 * func-address: 0x4cdac
 * callers: 0x31088, 0x4d4ac
 * callees: 0x4cbb0, 0xfdf80
 */

int **__fastcall config_secwep(_BYTE *a1, char *a2, char *a3, char *a4, char *a5, char *a6, int a7)
{
  int **result; // $v0
  char *v12; // $a0

  if ( check_secwep((int)a1, a2, a3, a4, a5, a6, a7) )
  {
    config_set("wl_simple_mode", "1");
    config_set("wl_sectype", "2");
    config_set("wl_auth", a7);
    config_set("key_length", a1);
    config_set("wl_key_length", a1);
    config_set("wl_key", a2);
    config_set("wl_key1", a3);
    config_set("wl_key2", a4);
    config_set("wl_key3", a5);
    config_set("wl_key4", a6);
    if ( *a1 == 53 )
    {
      config_set("wep_64_key1", a3);
      config_set("wep_64_key2", a4);
      config_set("wep_64_key3", a5);
      v12 = "wep_64_key4";
    }
    else
    {
      config_set("wep_128_key1", a3);
      config_set("wep_128_key2", a4);
      config_set("wep_128_key3", a5);
      v12 = "wep_128_key4";
    }
    return (int **)config_set(v12, a6);
  }
  else
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
