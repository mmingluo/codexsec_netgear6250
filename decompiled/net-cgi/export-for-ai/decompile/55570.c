/*
 * func-name: .localtime
 * func-address: 0x55570
 * callers: 0x55560
 * callees: none
 */

// attributes: thunk
struct tm *localtime(const time_t *timer)
{
  int v1; // $a1
  int v2; // $a0

  ((void (__fastcall *)(const time_t *))handler)(timer);
  return (struct tm *)open64(v2, v1);
}
