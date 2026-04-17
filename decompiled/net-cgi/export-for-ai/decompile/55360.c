/*
 * func-name: .config_restore
 * func-address: 0x55360
 * callers: 0x55350
 * callees: none
 */

// attributes: thunk
void *__fastcall config_restore(int a1)
{
  size_t v1; // $a1
  size_t v2; // $a0

  ((void (__fastcall *)(int))handler)(a1);
  return calloc(v2, v1);
}
