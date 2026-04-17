/*
 * func-name: add_semicolon
 * func-address: 0x2c02c
 * callers: 0x2c090, 0x2c1d8, 0x2d1fc
 * callees: none
 */

void *__fastcall add_semicolon(char *a1)
{
  int v1; // $a1
  _BYTE *i; // $v1
  int v3; // $a2
  _BYTE *v4; // $a2

  v1 = 1;
  for ( i = &unk_A4B44; ; i = v4 )
  {
    v3 = *a1++;
    if ( !v3 )
      break;
    *i = v3;
    v4 = i + 1;
    if ( (v1 & 1) == 0 )
    {
      if ( v1 == 12 )
      {
        v1 = 13;
        continue;
      }
      v4 = i + 2;
      i[1] = 58;
    }
    ++v1;
  }
  *i = 0;
  return &unk_A4B44;
}
