/*
 * func-name: .__stack_chk_fail
 * func-address: 0x55550
 * callers: 0x55540
 * callees: none
 */

// attributes: thunk
void __fastcall __noreturn __stack_chk_fail(int a1, int a2, int a3)
{
  FILE *v3; // $a0

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  pclose(v3);
}
