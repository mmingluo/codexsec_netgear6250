/*
 * func-name: .EVP_sha1
 * func-address: 0x554a0
 * callers: 0x55490
 * callees: none
 */

// attributes: thunk
char *EVP_sha1(void)
{
  struct in_addr v0; // $a0

  ((void (*)(void))handler)();
  return inet_ntoa(v0);
}
