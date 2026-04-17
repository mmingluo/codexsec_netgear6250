/*
 * func-name: .open64
 * func-address: 0x55580
 * callers: 0x55570
 * callees: none
 */

// attributes: thunk
int __fastcall open64(int a1, int a2)
{
  int v2; // $a1
  int v3; // $a0

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return flock(v3, v2);
}
