/*
 * func-name: .__errno_location
 * func-address: 0x55c30
 * callers: 0x55c20
 * callees: none
 */

// attributes: thunk
int *__errno_location(void)
{
  ((void (*)(void))handler)();
  return (int *)EVP_MD_CTX_create();
}
