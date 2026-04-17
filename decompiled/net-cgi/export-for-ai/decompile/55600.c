/*
 * func-name: .listen
 * func-address: 0x55600
 * callers: 0x555f0
 * callees: none
 */

// attributes: thunk
int listen(int fd, int n)
{
  const char *v2; // $a0

  ((void (__fastcall *)(int, int))handler)(fd, n);
  return (int)getenv(v2);
}
