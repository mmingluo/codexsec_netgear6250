/*
 * func-name: sub_164C8
 * func-address: 0x164c8
 * callers: none
 * callees: 0x1616c
 */

int __fastcall sub_164C8(FILE *a1)
{
  const char *v1; // $v0

  v1 = (const char *)browser_language();
  return fputs(v1, a1);
}
