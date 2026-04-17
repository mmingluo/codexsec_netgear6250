/*
 * func-name: .close
 * func-address: 0x55340
 * callers: 0x55330
 * callees: none
 */

// attributes: thunk
int close(int fd)
{
  int v1; // $a1
  const char *v2; // $a0

  ((void (__fastcall *)(int))handler)(fd);
  return (int)strchr(v2, v1);
}
