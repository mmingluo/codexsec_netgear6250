/*
 * func-name: numeric
 * func-address: 0x264bc
 * callers: 0x266c8
 * callees: none
 */

int __fastcall numeric(_BYTE **a1)
{
  _BYTE *v1; // $v1
  int result; // $v0
  int v3; // $a1
  int v4; // $t0
  int v5; // $a1

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    v3 = (char)*v1;
    if ( *v1 )
    {
      v4 = 2 * v3;
      while ( 1 )
      {
        v5 = v3 - 48;
        if ( (*(_WORD *)(_ctype_b + v4) & 8) == 0 )
          break;
        ++v1;
        result = 10 * result + v5;
        v3 = (char)*v1;
        v4 = 2 * v3;
        if ( !*v1 )
          goto LABEL_6;
      }
      *a1 = v1 + 1;
    }
    else
    {
LABEL_6:
      *a1 = 0;
    }
  }
  return result;
}
