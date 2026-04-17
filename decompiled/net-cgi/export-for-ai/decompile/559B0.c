/*
 * func-name: .time
 * func-address: 0x559b0
 * callers: 0x559a0
 * callees: none
 */

// attributes: thunk
time_t time(time_t *timer)
{
  int v1; // $a2
  int v2; // $a1
  FILE *v3; // $a0

  ((void (__fastcall *)(time_t *))handler)(timer);
  return fseek(v3, v2, v1);
}
