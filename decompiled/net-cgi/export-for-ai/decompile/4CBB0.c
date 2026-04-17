/*
 * func-name: check_secwep
 * func-address: 0x4cbb0
 * callers: 0x4cdac
 * callees: 0x23460, 0x234d4, 0x23a54, 0x23b74, 0x255bc, 0x50630, 0x50834, 0xfe078
 */

bool __fastcall check_secwep(int a1, char *a2, char *a3, char *a4, char *a5, char *a6, int a7)
{
  int v11; // $s1

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[check_secwep] keylen(%s)wepkeyno(%s)wep_auth(%s)wepkey1(%s)wepkey2(%s)wepkey3(%s)wepkey4(%s)");
  v11 = 0;
  if ( is_valid_wep_encr(a1)
    && is_valid_1_4(a2)
    && is_valid_wep_auth(a7)
    && (dni_strcmp(a1, "5") || is_valid_wep_5(a3) && is_valid_wep_5(a4) && is_valid_wep_5(a5) && is_valid_wep_5(a6)) )
  {
    v11 = 1;
    if ( !dni_strcmp(a1, "13") )
    {
      v11 = 0;
      if ( is_valid_wep_13(a3) )
      {
        if ( is_valid_wep_13(a4) && is_valid_wep_13(a5) )
          return is_valid_wep_13(a6) != 0;
      }
    }
  }
  return v11;
}
