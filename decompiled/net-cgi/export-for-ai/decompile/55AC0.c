/*
 * func-name: .kill
 * func-address: 0x55ac0
 * callers: 0x55ab0
 * callees: none
 */

// attributes: thunk
int kill(__pid_t pid, int sig)
{
  double v2; // $f12
  double v3; // $f14

  ((void (__fastcall *)(__pid_t, int))handler)(pid, sig);
  return __gedf2(v2, v3);
}
