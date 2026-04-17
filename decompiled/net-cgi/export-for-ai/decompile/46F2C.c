/*
 * func-name: sub_46F2C
 * func-address: 0x46f2c
 * callers: none
 * callees: 0x21b0c
 */

int __fastcall sub_46F2C(FILE *stream)
{
  int v2; // $v0

  v2 = readw((int)"/tmp/auto_ctlfile");
  return fprintf(stream, "%d", v2);
}
