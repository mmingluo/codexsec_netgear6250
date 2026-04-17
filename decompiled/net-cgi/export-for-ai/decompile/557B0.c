/*
 * func-name: .execl
 * func-address: 0x557b0
 * callers: 0x557a0
 * callees: none
 */

// attributes: thunk
int execl(const char *path, const char *arg, ...)
{
  const char *v2; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(path, arg);
  return atoi(v2);
}
