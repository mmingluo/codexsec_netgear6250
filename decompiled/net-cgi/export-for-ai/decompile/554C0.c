/*
 * func-name: ._exit
 * func-address: 0x554c0
 * callers: 0x554b0
 * callees: none
 */

// attributes: thunk
void __noreturn _exit(int status)
{
  const char *v1; // $a1
  FILE *v2; // $a0

  ((void (__fastcall *)(int))handler)(status);
  fprintf(v2, v1);
}
