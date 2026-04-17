/*
 * func-name: sub_13758
 * func-address: 0x13758
 * callers: none
 * callees: 0x507dc, 0xfe12c, 0xfe168
 */

int __fastcall sub_13758(int a1, _DWORD *a2)
{
  int v2; // $v0
  _BYTE v4[12]; // [sp+18h] [-14h] BYREF

  if ( *a2 && a2[1] )
  {
    v2 = config_get(*a2);
    dni_strlcpy(v4, v2, 9);
  }
  return _stack_chk_guard;
}
