/*
 * func-name: sub_44F4C
 * func-address: 0x44f4c
 * callers: none
 * callees: 0x51278
 */

int __fastcall sub_44F4C(FILE *stream)
{
  const char *v2; // $v0

  v2 = (const char *)cat_file("/tmp/wpspin");
  return fputs(v2, stream);
}
