/*
 * func-name: .EVP_sha256
 * func-address: 0x55bd0
 * callers: 0x55bc0
 * callees: none
 */

// attributes: thunk
int EVP_sha256(void)
{
  const char *v0; // $a1
  const char *v1; // $a0

  ((void (*)(void))handler)();
  return rename(v1, v0);
}
