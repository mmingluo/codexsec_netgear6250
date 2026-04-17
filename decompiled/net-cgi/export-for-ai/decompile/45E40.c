/*
 * func-name: sub_45E40
 * func-address: 0x45e40
 * callers: none
 * callees: 0x28270
 */

int __fastcall sub_45E40(FILE *stream)
{
  int v2; // $v0

  v2 = wl_freq_info((int)"wla_");
  return fprintf(stream, "%d", v2);
}
