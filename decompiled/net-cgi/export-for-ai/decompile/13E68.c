/*
 * func-name: sub_13E68
 * func-address: 0x13e68
 * callers: none
 * callees: 0x21b0c
 */

int __fastcall sub_13E68(FILE *stream)
{
  int v2; // $v0

  v2 = readw("/tmp/lang_status");
  return fprintf(stream, "%d", v2);
}
