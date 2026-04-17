/*
 * func-name: region_search
 * func-address: 0x1efc0
 * callers: 0xcd88, 0x1f124, 0x445ac
 * callees: 0x50630, 0x507dc, 0x50834, 0xfe168
 */

char *__fastcall region_search(int a1)
{
  int v1; // $s2
  char **v2; // $s0
  char *v3; // $a0
  int v4; // $s1
  char **v5; // $s0
  char *v6; // $a0
  char *v7; // $s0
  _BYTE v9[32]; // [sp+1Ch] [-28h] BYREF

  if ( a1 )
  {
    dni_strlcpy(v9, a1, 32);
    v1 = 0;
    v2 = off_7CD0C;
    while ( 1 )
    {
      v3 = *v2;
      if ( !*v2 )
        break;
      v2 += 2;
      if ( !dni_strcmp(v3, v9) )
      {
        v7 = off_7CD0C[2 * v1 + 1];
LABEL_13:
        _nprintf("The abbreviation of %s is %s!\n");
        return v7;
      }
      ++v1;
    }
    v4 = 0;
    v5 = off_7CD10;
    while ( 1 )
    {
      v6 = *v5;
      if ( !*v5 )
        break;
      v5 += 2;
      if ( !dni_strcmp(v6, v9) )
      {
        v7 = off_7CD0C[2 * v4];
        goto LABEL_13;
      }
      ++v4;
    }
  }
  else
  {
    _nprintf("It is not a valid region!\n");
  }
  return 0;
}
