/*
 * func-name: .fork
 * func-address: 0x55530
 * callers: 0x55520
 * callees: none
 */

// attributes: thunk
__pid_t fork(void)
{
  return ((int (*)(void))handler)();
}
