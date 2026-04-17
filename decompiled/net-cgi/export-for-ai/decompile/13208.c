/*
 * func-name: sub_13208
 * func-address: 0x13208
 * callers: none
 * callees: 0x51278
 */

int __fastcall sub_13208(FILE *stream)
{
  const char *v2; // $v0

  v2 = (const char *)cat_file("/tmp/firmware_region");
  return fputs(v2, stream);
}
