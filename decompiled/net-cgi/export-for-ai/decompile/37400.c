/*
 * func-name: soap_block_delete
 * func-address: 0x37400
 * callers: 0x28fc4, 0x35150
 * callees: 0x34a48, 0x3583c, 0x37020, 0x50834, 0xfe140
 */

int soap_block_delete()
{
  int v0; // $s0
  char *v1; // $v0
  int v3[13314]; // [sp+2FFCh] [-D008h] BYREF

  v0 = 0;
  memset(v3, 0, 0xD004u);
  soap_block_table_read(v3);
  while ( v0 < v3[0] && v0 != 256 )
  {
    if ( !dni_strcmp(&soap_login_mac, (char *)&v3[52 * v0 + 19] + 1) )
    {
      v1 = str_replace_n(soap_login_agent);
      if ( !dni_strcmp(v1, &v3[52 * v0 + 3]) )
      {
        v3[52 * v0 + 1] = 0;
        return sub_3583C(v3);
      }
    }
    ++v0;
  }
  return sub_3583C(v3);
}
