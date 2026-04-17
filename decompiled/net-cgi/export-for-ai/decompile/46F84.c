/*
 * func-name: sub_46F84
 * func-address: 0x46f84
 * callers: none
 * callees: 0x25b50
 */

int __fastcall sub_46F84(FILE *a1)
{
  _BOOL4 v1; // $v0

  v1 = Internet_Valid();
  return fprintf(a1, "%d", v1);
}
