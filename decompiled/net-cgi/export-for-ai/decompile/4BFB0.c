/*
 * func-name: sub_4BFB0
 * func-address: 0x4bfb0
 * callers: 0x4c7c4, 0x4ca58, 0x4d2e4, 0x4f72c
 * callees: 0x507dc, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall sub_4BFB0(int *a1)
{
  int *v1; // $s0
  int i; // $a0
  int v3; // $v0
  int v4; // $a0
  _BYTE v6[256]; // [sp+1Ch] [-104h] BYREF

  v1 = a1;
  for ( i = *a1; i; i = *v1 )
  {
    v3 = config_get(i);
    dni_strlcpy(v6, v3, 256);
    v4 = v1[1];
    v1 += 2;
    config_set(v4, v6);
  }
  return _stack_chk_guard;
}
