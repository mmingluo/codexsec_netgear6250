/*
 * func-name: .__truncdfsf2
 * func-address: 0x558b0
 * callers: 0x558a0
 * callees: none
 */

// attributes: thunk
int __truncdfsf2()
{
  const char *v0; // $a2
  size_t v1; // $a1
  char *v2; // $a0

  ((void (*)(void))handler)();
  return snprintf(v2, v1, v0);
}
