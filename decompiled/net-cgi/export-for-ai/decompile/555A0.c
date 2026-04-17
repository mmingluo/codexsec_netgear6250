/*
 * func-name: .__divdf3
 * func-address: 0x555a0
 * callers: 0x55590
 * callees: none
 */

// attributes: thunk
__pid_t __divdf3()
{
  ((void (*)(void))handler)();
  return vfork();
}
