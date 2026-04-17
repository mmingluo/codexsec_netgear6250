/*
 * func-name: .config_match
 * func-address: 0x55c10
 * callers: 0x55c00
 * callees: none
 */

// attributes: thunk
double __fastcall config_match(int a1, int a2)
{
  double v2; // $f12

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return floor(v2);
}
