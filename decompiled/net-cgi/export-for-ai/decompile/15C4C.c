/*
 * func-name: sub_15C4C
 * func-address: 0x15c4c
 * callers: none
 * callees: 0x507dc, 0xfe168, 0xfe1dc
 */

int __fastcall sub_15C4C(char *a1, _BYTE *a2, int a3)
{
  char v5; // $v0
  int v6; // $a1
  char s[16]; // [sp+1Ch] [-14h] BYREF

  dni_strlcpy(s, a3, 16);
  while ( 1 )
  {
    v6 = *a1;
    if ( v6 == 10 || !*a1 )
      break;
    if ( strrchr(s, v6) )
      *a2++ = 92;
    v5 = *a1++;
    *a2++ = v5;
  }
  *a1 = 0;
  *a2 = 0;
  return _stack_chk_guard;
}
