/*
 * func-name: .__gtsf2
 * func-address: 0x554e0
 * callers: 0x554d0
 * callees: none
 */

// attributes: thunk
void *__gtsf2()
{
  size_t v0; // $a2
  const void *v1; // $a1
  void *v2; // $a0

  ((void (*)(void))handler)();
  return memcpy(v2, v1, v0);
}
