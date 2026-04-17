/*
 * func-name: check_soap_lock
 * func-address: 0x37738
 * callers: 0x28fc4
 * callees: 0x37020, 0x50834, 0xfe140
 */

bool check_soap_lock()
{
  int v0; // $s1
  _DWORD *v1; // $s0
  _BOOL4 result; // $v0
  _BYTE v3[53252]; // [sp+1Ch] [-D008h] BYREF

  v0 = 0;
  memset(v3, 0, sizeof(v3));
  v1 = &v3[4];
  soap_block_table_read((int *)v3);
  while ( 1 )
  {
    result = v0 < *(_DWORD *)v3;
    if ( v0 >= *(int *)v3 )
      break;
    if ( v0 == 256 )
      return 0;
    if ( !dni_strcmp(&soap_login_mac, &v3[208 * v0 + 77]) && *v1 == 1 )
    {
      ++v0;
      if ( (int)v1[1] >= 5 )
        return 1;
    }
    else
    {
      ++v0;
    }
    v1 += 52;
  }
  return result;
}
