/*
 * func-name: sub_46DB8
 * func-address: 0x46db8
 * callers: none
 * callees: 0x21b0c
 */

int __fastcall sub_46DB8(FILE *stream)
{
  int v2; // $v0

  v2 = readw((int)"/tmp/auto_image");
  if ( (unsigned int)(v2 - 1001) < 0x3E7 )
    return fprintf(stream, "%d%%", v2 - 1000);
  else
    return fprintf(stream, "0%%");
}
