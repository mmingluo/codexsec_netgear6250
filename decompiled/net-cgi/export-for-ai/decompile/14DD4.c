/*
 * func-name: sub_14DD4
 * func-address: 0x14dd4
 * callers: none
 * callees: 0x51278
 */

int __fastcall sub_14DD4(FILE *stream)
{
  const char *v2; // $a0

  v2 = (const char *)cat_file("/tmp/firmware_region");
  if ( !*v2 )
    v2 = "WW";
  return fputs(v2, stream);
}
