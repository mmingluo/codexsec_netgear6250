/*
 * func-name: update_soap_block_table
 * func-address: 0x37530
 * callers: 0x28fc4
 * callees: 0x21be0, 0x34a48, 0x3583c, 0x37020, 0x507dc, 0x50834, 0xfe140
 */

int update_soap_block_table()
{
  int v0; // $s6
  int v1; // $s5
  int v2; // $s1
  int v3; // $s0
  int *v4; // $s2
  int v5; // $s2
  int v6; // $s5
  char *v7; // $v0
  _DWORD *v8; // $s0
  int v9; // $v0
  _OWORD v11[767]; // [sp+0h] [-10004h] BYREF
  int v12[13314]; // [sp+2FFCh] [-D008h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 255;
  v3 = 0;
  memset(v12, 0, 0xD004u);
  v4 = &v12[2];
  soap_block_table_read(v12);
  if ( v12[0] < 256 )
    v2 = v12[0];
  while ( v3 < v12[0] && v3 != 256 )
  {
    if ( !dni_strcmp(&soap_login_mac, (char *)&v12[52 * v3 + 19] + 1) )
    {
      v1 = *v4;
      v0 = 1;
      v2 = v3;
    }
    ++v3;
    v4 += 52;
  }
  v5 = uptime();
  v6 = v1 + 1;
  v7 = str_replace_n(soap_login_agent);
  dni_strlcpy(&v12[52 * v2 + 3], v7, 65);
  dni_strlcpy((char *)&v12[52 * v2 + 19] + 1, &soap_login_mac, 129);
  v8 = &v11[13 * v2];
  v8[3072] = 1;
  v8[3073] = v6;
  if ( v6 == 5 )
    v8[3123] = v5 + 30;
  if ( !v0 )
  {
    v9 = v12[0] + 1;
    v12[52 * v2 + 52] = 0;
    v12[0] = v9;
  }
  return sub_3583C(v12);
}
