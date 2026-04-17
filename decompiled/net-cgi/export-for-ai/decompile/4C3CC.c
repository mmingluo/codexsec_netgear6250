/*
 * func-name: sub_4C3CC
 * func-address: 0x4c3cc
 * callers: 0x4ef64
 * callees: 0x23548, 0x238a4, 0x23a54, 0x23b74, 0x255bc, 0x4c334, 0x50630, 0xfdf80, 0xfe078
 */

int **__fastcall sub_4C3CC(int a1, _BYTE *a2, char *a3, char *a4, int a5)
{
  int **result; // $v0
  const char *v10; // $a0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[config_temp_secwep_5g] sec_auth(%s)keylen(%s)wepkeyno(%s)wepkey(%s)wep_auth(%s)");
  if ( is_valid_sectype(a1)
    && is_valid_wep_encr((int)a2)
    && is_valid_1_4(a3)
    && is_valid_wep(a4)
    && is_valid_wep_auth(a5) )
  {
    config_set("sta_wla_tmp_mode", "1");
    config_set("sta_wla_temp_sectype", a1);
    config_set("sta_wla_temp_auth", a5);
    config_set("sta_wla_temp_length", a2);
    config_set("sta_wla_temp_key", a3);
    config_wepkey_byno("sta_wla_temp_key", a3, (int)a4);
    if ( *a2 == 53 )
      v10 = "sta_wla_temp_64_key";
    else
      v10 = "sta_wla_temp_128_key";
    return (int **)config_wepkey_byno(v10, a3, (int)a4);
  }
  else
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
