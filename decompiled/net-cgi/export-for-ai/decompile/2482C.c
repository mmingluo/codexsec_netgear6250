/*
 * func-name: is_num
 * func-address: 0x2482c
 * callers: 0x24938, 0x25630, 0x259e0, 0x259fc
 * callees: 0x50860, 0xfe0bc
 */

bool __fastcall is_num(char *nptr, int a2, int a3)
{
  int v5; // $s1
  int v7; // $v0
  int v8; // $s2
  int v9; // $s2
  int v10; // $v1
  int v11; // $a0
  int v12; // $a0
  _WORD *v13; // $a0
  int v15; // $v0

  v5 = 0;
  if ( !nptr )
    return v5;
  v8 = *nptr;
  v7 = dni_strlen(nptr);
  if ( !v7 )
    return v5;
  v9 = v8 == 0x2D;
  v10 = 0;
  while ( v9 < v7 )
  {
    v11 = nptr[v9];
    if ( v11 != 46 )
    {
      v12 = 2 * v11;
LABEL_7:
      v13 = (_WORD *)(_ctype_b + v12);
      goto LABEL_8;
    }
    v12 = 92;
    if ( !v9 )
      goto LABEL_7;
    v13 = (_WORD *)(_ctype_b + 92);
    if ( v10 )
    {
LABEL_8:
      if ( (*v13 & 8) == 0 )
        return 0;
      ++v9;
    }
    else
    {
      v10 = 1;
      ++v9;
    }
  }
  v5 = 0;
  v15 = atoi(nptr);
  if ( v15 >= a2 )
    return a3 >= v15;
  return v5;
}
