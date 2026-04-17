/*
 * func-name: .MD5
 * func-address: 0x558e0
 * callers: 0x558d0
 * callees: none
 */

// attributes: thunk
int __fastcall MD5(int a1, int a2, int a3)
{
  double v3; // $f12
  double v4; // $f14

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return __ledf2(v3, v4);
}
