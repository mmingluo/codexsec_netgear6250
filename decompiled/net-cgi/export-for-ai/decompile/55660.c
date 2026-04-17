/*
 * func-name: .__fputc_unlocked
 * func-address: 0x55660
 * callers: 0x55650
 * callees: none
 */

// attributes: thunk
FILE *__fastcall __fputc_unlocked(int a1, int a2)
{
  const char *v2; // $a1
  const char *v3; // $a0

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return popen(v3, v2);
}
