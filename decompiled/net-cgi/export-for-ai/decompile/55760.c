/*
 * func-name: .config_commit
 * func-address: 0x55760
 * callers: 0x55750
 * callees: none
 */

// attributes: thunk
float __fastcall config_commit(int a1)
{
  int v1; // $a0

  ((void (__fastcall *)(int))handler)(a1);
  return (float)v1;
}
