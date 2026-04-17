/*
 * func-name: .strlcpy
 * func-address: 0x55850
 * callers: 0x55840
 * callees: none
 */

// attributes: thunk
int __fastcall strlcpy(int a1, int a2, int a3, int a4, int *a5)
{
  const struct option *v5; // $a3
  const char *v6; // $a2
  char *const *v7; // $a1
  int v8; // $a0

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return getopt_long(v8, v7, v6, v5, a5);
}
