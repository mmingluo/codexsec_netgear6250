/*
 * func-name: sub_4BED4
 * func-address: 0x4bed4
 * callers: none
 * callees: 0xfdf80
 */

int __fastcall sub_4BED4(int a1, _DWORD *a2)
{
  int v2; // $a0
  int result; // $v0

  if ( *a2 )
  {
    config_set(*a2, a2[1]);
    return config_commit(v2);
  }
  return result;
}
