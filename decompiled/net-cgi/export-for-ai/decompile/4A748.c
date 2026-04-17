/*
 * func-name: sub_4A748
 * func-address: 0x4a748
 * callers: none
 * callees: 0x51278, 0xfe1b4
 */

void __fastcall sub_4A748(FILE *stream, const char **a2)
{
  const char *v4; // $v0

  if ( *a2 )
  {
    v4 = (const char *)cat_file(*a2);
    fputs(v4, stream);
    unlink(*a2);
  }
}
