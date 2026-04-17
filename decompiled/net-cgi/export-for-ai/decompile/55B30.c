/*
 * func-name: .sysinfo
 * func-address: 0x55b30
 * callers: 0x55b20
 * callees: none
 */

// attributes: thunk
int sysinfo(struct sysinfo *info)
{
  __sighandler_t v1; // $a1
  int v2; // $a0

  ((void (__fastcall *)(struct sysinfo *))handler)(info);
  return (int)signal(v2, v1);
}
