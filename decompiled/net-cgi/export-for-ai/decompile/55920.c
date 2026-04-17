/*
 * func-name: .__fgetc_unlocked
 * func-address: 0x55920
 * callers: 0x55910
 * callees: none
 */

// attributes: thunk
ssize_t __fastcall __fgetc_unlocked(int a1)
{
  size_t v1; // $a2
  const void *v2; // $a1
  int v3; // $a0

  ((void (__fastcall *)(int))handler)(a1);
  return write(v3, v2, v1);
}
