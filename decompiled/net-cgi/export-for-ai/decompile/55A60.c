/*
 * func-name: .wait4
 * func-address: 0x55a60
 * callers: 0x55a50
 * callees: none
 */

// attributes: thunk
__pid_t wait4(__pid_t pid, void *stat_loc, int options, struct rusage *usage)
{
  int v4; // $a2
  int v5; // $a1
  int v6; // $a0

  ((void (__fastcall *)(__pid_t, void *, int, struct rusage *))handler)(pid, stat_loc, options, usage);
  return config_invmatch(v6, v5, v4);
}
