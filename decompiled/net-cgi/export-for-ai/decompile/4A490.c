/*
 * func-name: sub_4A490
 * func-address: 0x4a490
 * callers: none
 * callees: none
 */

int __fastcall sub_4A490(int a1, int *a2)
{
  int v2; // $a0
  int v3; // $a1
  int result; // $v0

  v2 = *a2;
  if ( *a2 )
  {
    v3 = a2[1];
    if ( v3 )
      return config_set(v2, v3);
  }
  return result;
}
