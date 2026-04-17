/*
 * func-name: sub_1B62C
 * func-address: 0x1b62c
 * callers: 0x1db2c, 0x1fea0
 * callees: 0xfe090, 0xfe1b4
 */

FILE *__fastcall sub_1B62C(const char *a1, const char *a2)
{
  FILE *result; // $v0
  FILE *v4; // $s0

  result = fopen(a1, "w");
  v4 = result;
  if ( result )
  {
    fputs(a2, result);
    return (FILE *)fclose(v4);
  }
  return result;
}
