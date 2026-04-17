/*
 * func-name: .__eqdf2
 * func-address: 0x55780
 * callers: 0x55770
 * callees: none
 */

// attributes: thunk
int __eqdf2()
{
  int v0; // $a0

  ((void (*)(void))handler)();
  return EVP_MD_CTX_destroy(v0);
}
