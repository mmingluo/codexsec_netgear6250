/*
 * func-name: sub_3C9D4
 * func-address: 0x3c9d4
 * callers: none
 * callees: 0x507dc, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall sub_3C9D4(int a1, _DWORD *a2)
{
  _DWORD *v2; // $s0
  int v3; // $v0
  _BYTE v5[32]; // [sp+1Ch] [-28h] BYREF

  v2 = a2;
  if ( *a2 )
  {
    v3 = config_get(*a2);
    dni_strlcpy(v5, v3, 32);
    while ( *++v2 )
      config_set(*v2, v5);
  }
  return _stack_chk_guard;
}
