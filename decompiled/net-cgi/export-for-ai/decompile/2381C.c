/*
 * func-name: value_in_array
 * func-address: 0x2381c
 * callers: 0x238a4, 0x23934, 0x239c4, 0x23a54, 0x23ae4, 0x23b74, 0x24688, 0x246e4, 0x24740
 * callees: 0x50834
 */

int __fastcall value_in_array(int a1, _DWORD *a2)
{
  int v2; // $s2

  v2 = 0;
  while ( 1 )
  {
    if ( !*a2 || !a1 )
      return 0;
    if ( !dni_strcmp(a1, *a2) )
      break;
    --v2;
    ++a2;
    if ( !v2 )
      return 0;
  }
  return 1;
}
