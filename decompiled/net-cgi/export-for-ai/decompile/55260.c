/*
 * func-name: .exit
 * func-address: 0x55260
 * callers: 0x55250
 * callees: none
 */

// attributes: thunk
void __noreturn exit(int status)
{
  int v1; // $a2
  const char *v2; // $a1
  regex_t *v3; // $a0

  ((void (__fastcall *)(int))handler)(status);
  regcomp(v3, v2, v1);
}
