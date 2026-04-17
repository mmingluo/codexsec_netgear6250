/*
 * func-name: .select
 * func-address: 0x55b60
 * callers: 0x55b50
 * callees: none
 */

// attributes: thunk
int select(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, struct timeval *timeout)
{
  double v5; // $f12
  double v6; // $f14

  ((void (__fastcall *)(int, fd_set *, fd_set *, fd_set *))handler)(nfds, readfds, writefds, exceptfds);
  return __gtdf2(v5, v6);
}
