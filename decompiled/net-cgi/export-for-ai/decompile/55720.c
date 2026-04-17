/*
 * func-name: .__extendsfdf2
 * func-address: 0x55720
 * callers: 0x55710
 * callees: none
 */

// attributes: thunk
int __fastcall __extendsfdf2(int a1, int a2, int a3, int a4, socklen_t a5)
{
  const void *v5; // $a3
  int v6; // $a2
  int v7; // $a1
  int v8; // $a0

  ((void (*)(void))handler)();
  return setsockopt(v8, v7, v6, v5, a5);
}
