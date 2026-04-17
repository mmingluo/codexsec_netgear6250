/*
 * func-name: .__gtdf2
 * func-address: 0x55b70
 * callers: 0x55b60
 * callees: none
 */

// attributes: thunk
int __fastcall __gtdf2(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, struct timeval *timeout)
{
  const char *v5; // $a1
  const char *v6; // $a0

  ((void (__fastcall *)(int, fd_set *, fd_set *, fd_set *))handler)(nfds, readfds, writefds, exceptfds);
  return sscanf(v6, v5);
}
