/*
 * func-name: .vfork
 * func-address: 0x555b0
 * callers: 0x555a0
 * callees: none
 */

// attributes: thunk
__pid_t vfork(void)
{
  const char *v0; // $a1
  char *v1; // $a0

  ((void (*)(void))handler)();
  return (__pid_t)strtok(v1, v0);
}
