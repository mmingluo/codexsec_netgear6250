/*
 * func-name: .gettimeofday
 * func-address: 0x559a0
 * callers: 0x55990
 * callees: none
 */

// attributes: thunk
int gettimeofday(struct timeval *tv, __timezone_ptr_t tz)
{
  time_t *v2; // $a0

  ((void (__fastcall *)(struct timeval *, __timezone_ptr_t))handler)(tv, tz);
  return time(v2);
}
