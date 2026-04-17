/*
 * func-name: .fopen64
 * func-address: 0x55330
 * callers: 0x55320
 * callees: none
 */

// attributes: thunk
int __fastcall fopen64(int a1, int a2)
{
  int v2; // $a0

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return close(v2);
}
