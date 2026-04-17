/*
 * func-name: soap_session_delete
 * func-address: 0x36cd0
 * callers: 0x28f68
 * callees: 0x35a18, 0x35c18, 0x50834, 0xfe140
 */

bool soap_session_delete()
{
  int v0; // $s0
  int v2[46082]; // [sp+2FFCh] [-2D008h] BYREF

  memset(v2, 0, (size_t)&loc_2D004);
  v0 = 0;
  soap_session_table_read(v2);
  while ( v0 < v2[0] && v0 != 256 )
  {
    if ( !dni_strcmp(&soap_login_mac, (char *)&v2[180 * v0 + 19] + 1) )
    {
      v2[180 * v0 + 1] = 0;
      return sub_35A18(v2) != 0;
    }
    ++v0;
  }
  return sub_35A18(v2) != 0;
}
