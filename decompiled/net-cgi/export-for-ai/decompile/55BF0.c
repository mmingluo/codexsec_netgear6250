/*
 * func-name: .__fixdfsi
 * func-address: 0x55bf0
 * callers: 0x55be0
 * callees: none
 */

// attributes: thunk
int __fixdfsi()
{
  void *v0; // $a2
  const char *v1; // $a1
  int v2; // $a0

  ((void (*)(void))handler)();
  return inet_pton(v2, v1, v0);
}
