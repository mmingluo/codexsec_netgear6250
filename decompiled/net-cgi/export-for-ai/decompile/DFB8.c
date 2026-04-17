/*
 * func-name: unescape
 * func-address: 0xdfb8
 * callers: 0xe0d4, 0xe370
 * callees: none
 */

char *__fastcall unescape(char *a1)
{
  char *result; // $v0
  char *v2; // $a0
  int v3; // $v1
  int v4; // $t2
  __int16 v5; // $t3
  int v6; // $a2
  int v7; // $a3
  __int16 v8; // $t0
  char v9; // $v1
  char v10; // $v1

  for ( result = a1; (*(_WORD *)(_ctype_b + 2 * *result) & 0x20) != 0; ++result )
    ;
  v2 = a1 + 1;
  while ( 1 )
  {
    v3 = *result;
    if ( !*result )
      break;
    if ( v3 == 43 )
    {
      *(v2 - 1) = 32;
      ++result;
      ++v2;
    }
    else
    {
      if ( v3 != 37 )
      {
        *(v2 - 1) = v3;
        goto LABEL_11;
      }
      v4 = result[1];
      v5 = *(_WORD *)(_ctype_b + 2 * v4);
      if ( (v5 & 0x10) == 0 )
      {
        *(v2 - 1) = 37;
        goto LABEL_11;
      }
      v6 = result[2];
      v7 = 2 * v6;
      v8 = *(_WORD *)(_ctype_b + 2 * v6);
      if ( (v8 & 0x10) != 0 )
      {
        v9 = v4 - 48;
        if ( (v5 & 8) == 0 )
          v9 = *(_BYTE *)(_ctype_toupper + 2 * v4 + 1) - 55;
        v10 = 16 * v9;
        LOBYTE(v6) = v6 - 48;
        if ( (v8 & 8) == 0 )
          LOWORD(v6) = *(_WORD *)(_ctype_toupper + v7) - 55;
        *(v2 - 1) = v6 | v10;
        result += 3;
        ++v2;
      }
      else
      {
        *(v2 - 1) = 37;
LABEL_11:
        ++result;
        ++v2;
      }
    }
  }
  *(v2 - 1) = 0;
  return result;
}
