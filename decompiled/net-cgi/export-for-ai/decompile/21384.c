/*
 * func-name: sub_21384
 * func-address: 0x21384
 * callers: 0x21ac8, 0x21b0c
 * callees: 0xfe0f4, 0xfe15c, 0xfe1f4
 */

bool __fastcall sub_21384(int a1, void *a2, size_t a3)
{
  int v5; // $v0
  _BOOL4 v6; // $s2
  int v7; // $s0

  v6 = 0;
  v5 = open64(a1, 0);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v6 = read(v5, a2, a3) == a3;
    close(v7);
  }
  return v6;
}
