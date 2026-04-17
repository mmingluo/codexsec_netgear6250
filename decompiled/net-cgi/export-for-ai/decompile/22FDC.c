/*
 * func-name: is_int
 * func-address: 0x22fdc
 * callers: 0x23f58, 0x255bc, 0x259c4, 0x2a638, 0x41d88
 * callees: 0x50860, 0xfe0bc
 */

bool __fastcall is_int(char *nptr, int a2, int a3)
{
  int v5; // $s1
  int v7; // $v0
  int v8; // $s2
  int v9; // $v1
  char *v10; // $a1
  int v11; // $v0

  v5 = 0;
  if ( nptr )
  {
    v8 = *nptr;
    v7 = dni_strlen(nptr);
    if ( v7 )
    {
      v9 = 0;
      if ( v8 != 45 || (v9 = 1, v7 != 1) )
      {
        while ( 1 )
        {
          v10 = &nptr[v9];
          if ( v9 >= v7 )
            break;
          ++v9;
          if ( (*(_WORD *)(_ctype_b + 2 * *v10) & 8) == 0 )
            return 0;
        }
        v5 = 0;
        v11 = atoi(nptr);
        if ( v11 >= a2 )
          return a3 >= v11;
      }
    }
  }
  return v5;
}
