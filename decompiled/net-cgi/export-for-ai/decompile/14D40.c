/*
 * func-name: sub_14D40
 * func-address: 0x14d40
 * callers: none
 * callees: 0xfe1e0, 0xfe1f8
 */

int __fastcall sub_14D40(FILE *stream)
{
  FILE *v2; // $s0

  v2 = (FILE *)fopen64("/tmp/.connect_fail", "r");
  if ( !v2 )
    return fputc(48, stream);
  fputc(49, stream);
  return fclose(v2);
}
