/*
 * func-name: .regerror
 * func-address: 0x55a20
 * callers: 0x55a10
 * callees: none
 */

// attributes: thunk
size_t regerror(int errcode, const regex_t *preg, char *errbuf, size_t errbuf_size)
{
  unsigned int v4; // $a1
  int v5; // $a0

  ((void (__fastcall *)(int, const regex_t *, char *, size_t))handler)(errcode, preg, errbuf, errbuf_size);
  return ioctl(v5, v4);
}
