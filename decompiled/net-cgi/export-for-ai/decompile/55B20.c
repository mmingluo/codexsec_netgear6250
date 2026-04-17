/*
 * func-name: .sleep
 * func-address: 0x55b20
 * callers: 0x55b10
 * callees: none
 */

// attributes: thunk
unsigned int sleep(unsigned int seconds)
{
  struct sysinfo *v1; // $a0

  ((void (__fastcall *)(unsigned int))handler)(seconds);
  return sysinfo(v1);
}
