/*
 * func-name: sub_13B34
 * func-address: 0x13b34
 * callers: none
 * callees: 0x28428
 */

int __fastcall sub_13B34(FILE *a1)
{
  int v1; // $v0

  v1 = check_dfs();
  return fprintf(a1, "%d", v1);
}
