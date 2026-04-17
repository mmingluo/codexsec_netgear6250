/*
 * func-name: .read
 * func-address: 0x556f0
 * callers: 0x556e0
 * callees: none
 */

// attributes: thunk
ssize_t read(int fd, void *buf, size_t nbytes)
{
  int v3; // $a2
  int v4; // $a1
  int v5; // $a0

  ((void (__fastcall *)(int, void *, size_t))handler)(fd, buf, nbytes);
  return EVP_DigestUpdate(v5, v4, v3);
}
