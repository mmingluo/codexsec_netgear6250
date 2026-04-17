/*
 * func-name: sub_14B50
 * func-address: 0x14b50
 * callers: none
 * callees: 0x21be0
 */

int __fastcall sub_14B50(FILE *a1)
{
  int v1; // $v0

  v1 = uptime();
  return fprintf(a1, "%d", v1);
}
