/*
 * func-name: .__uClibc_main
 * func-address: 0x55ae0
 * callers: 0x55ad0
 * callees: none
 */

// attributes: thunk
int __fastcall __uClibc_main(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // $a1
  const char *v8; // $a0

  ((void (__fastcall *)(int, int, int, int))handler)(a1, a2, a3, a4);
  return open(v8, v7);
}
