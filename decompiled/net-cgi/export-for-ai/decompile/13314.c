/*
 * func-name: sub_13314
 * func-address: 0x13314
 * callers: none
 * callees: 0x51278
 */

int __fastcall sub_13314(FILE *stream)
{
  const char *v2; // $v0

  v2 = (const char *)cat_file("/tmp/ip_status");
  return fputs(v2, stream);
}
