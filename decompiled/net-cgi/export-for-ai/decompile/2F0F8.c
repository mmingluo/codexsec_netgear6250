/*
 * func-name: reparse
 * func-address: 0x2f0f8
 * callers: 0x2f424, 0x2f82c, 0x30000, 0x30304, 0x30600, 0x32138
 * callees: none
 */

void *__fastcall reparse(char *a1, int a2)
{
  _BYTE *i; // $t0
  int v3; // $a2
  char *v4; // $t1
  int v5; // $a3
  int v6; // $t3

  for ( i = &unk_A4BD0; ; ++i )
  {
    v3 = *a1;
    v4 = a1 + 1;
    if ( !*a1 )
      break;
    if ( v3 == 92 )
    {
      v5 = a1[1];
      if ( a2 == 3 && v5 == 92 )
      {
        v6 = a1[2];
        if ( v6 == 92 && a1[3] == 96 )
        {
          v4 = a1 + 4;
          LOBYTE(v3) = 96;
          goto LABEL_2;
        }
        if ( v6 == 92 && a1[3] == 92 )
        {
          v4 = a1 + 4;
          goto LABEL_2;
        }
      }
      switch ( v5 )
      {
        case '`':
          v4 = a1 + 2;
LABEL_15:
          LOBYTE(v3) = a1[1];
LABEL_2:
          *i = v3;
          goto LABEL_3;
        case '"':
          v4 = a1 + 2;
          goto LABEL_15;
        case '\\':
          v4 = a1 + 2;
          goto LABEL_15;
      }
      *i = 92;
    }
    else
    {
      *i = v3;
    }
LABEL_3:
    a1 = v4;
  }
  *i = 0;
  return &unk_A4BD0;
}
