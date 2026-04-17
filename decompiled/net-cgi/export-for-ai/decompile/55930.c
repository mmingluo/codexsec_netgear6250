/*
 * func-name: .write
 * func-address: 0x55930
 * callers: 0x55920
 * callees: none
 */

// attributes: thunk
ssize_t write(int fd, const void *buf, size_t n)
{
  const char *v3; // $a1
  const char *v4; // $a0

  ((void (__fastcall *)(int, const void *, size_t))handler)(fd, buf, n);
  return strcasecmp(v4, v3);
}
