/*
 * func-name: .getpid
 * func-address: 0x55910
 * callers: 0x55900
 * callees: none
 */

// attributes: thunk
__pid_t getpid(void)
{
  int v0; // $a0

  ((void (*)(void))handler)();
  return __fgetc_unlocked(v0);
}
