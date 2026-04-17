/*
 * func-name: .config_get
 * func-address: 0x55630
 * callers: 0x55620
 * callees: none
 */

// attributes: thunk
int __fastcall config_get(int a1)
{
  int v1; // $a0

  ((void (__fastcall *)(int))handler)(a1);
  return config_unset(v1);
}
