/*
 * func-name: .config_unset
 * func-address: 0x55640
 * callers: 0x55630
 * callees: none
 */

// attributes: thunk
int __fastcall config_unset(int a1)
{
  float v1; // $f12
  float v2; // $f13

  ((void (__fastcall *)(int))handler)(a1);
  return __eqsf2(v1, v2);
}
