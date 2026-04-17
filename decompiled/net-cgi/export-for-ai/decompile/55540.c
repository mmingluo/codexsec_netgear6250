/*
 * func-name: .__subdf3
 * func-address: 0x55540
 * callers: 0x55530
 * callees: none
 */

// attributes: thunk
void __noreturn __subdf3()
{
  int v0; // $a2
  int v1; // $a1
  int v2; // $a0

  ((void (*)(void))handler)();
  __stack_chk_fail(v2, v1, v0);
}
