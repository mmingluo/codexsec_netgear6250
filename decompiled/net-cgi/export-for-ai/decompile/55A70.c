/*
 * func-name: .config_invmatch
 * func-address: 0x55a70
 * callers: 0x55a60
 * callees: none
 */

// attributes: thunk
int __fastcall config_invmatch(int a1, int a2, int a3)
{
  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return strcasestr();
}
