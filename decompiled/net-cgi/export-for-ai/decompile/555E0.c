/*
 * func-name: .wait
 * func-address: 0x555e0
 * callers: 0x555d0
 * callees: none
 */

// attributes: thunk
__pid_t wait(void *stat_loc)
{
  size_t v1; // $a2
  int v2; // $a1
  void *v3; // $a0

  ((void (__fastcall *)(void *))handler)(stat_loc);
  return (__pid_t)memset(v3, v2, v1);
}
