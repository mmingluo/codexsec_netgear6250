/*
 * func-name: cmp_version
 * func-address: 0x1caa4
 * callers: 0x1ce18, 0x1db2c, 0x1fea0, 0x44a24
 * callees: none
 */

int __fastcall cmp_version(char *a1, char *a2)
{
  int i; // $v0
  int v3; // $v0
  bool v4; // dc
  unsigned __int8 v5; // $v0
  int j; // $a3
  int v7; // $v0
  int v8; // $v1
  int v9; // $a2
  int v10; // $v0
  _BOOL4 v11; // $t4
  _BOOL4 v12; // $a2
  int result; // $v0

  for ( i = *a1; i; i = *a1 )
  {
    if ( (unsigned __int8)(i - 48) < 0xAu )
    {
      v3 = *a2;
      goto LABEL_9;
    }
    ++a1;
  }
  v3 = *a2;
LABEL_9:
  while ( 1 )
  {
    v4 = v3 != 0;
    v5 = v3 - 48;
    if ( !v4 || v5 < 0xAu )
      break;
    v3 = *++a2;
  }
  for ( j = 0; ; j = 0 )
  {
    while ( 1 )
    {
      v7 = *a1++;
      if ( !v7 )
      {
        v8 = 0;
        goto LABEL_15;
      }
      if ( (unsigned __int8)(v7 - 48) >= 0xAu )
        break;
      j = 10 * j + v7 - 48;
    }
    v8 = v7;
    if ( v7 == 45 )
      goto LABEL_15;
    v9 = 0;
    if ( v7 != 95 )
    {
      if ( v7 == 46 )
      {
        v10 = *a2;
        goto LABEL_19;
      }
      while ( *a1++ )
        ;
      v8 = v7;
LABEL_15:
      v9 = 0;
      goto LABEL_18;
    }
    while ( 1 )
    {
LABEL_18:
      v10 = *a2;
LABEL_19:
      ++a2;
      if ( !v10 )
      {
        v11 = j < v9;
        goto LABEL_21;
      }
      if ( (unsigned __int8)(v10 - 48) >= 0xAu )
        break;
      v9 = 10 * v9 + v10 - 48;
    }
    v11 = j < v9;
    if ( v10 != 45 && v10 != 95 && v8 != 46 )
    {
      while ( *a2++ )
        ;
      v11 = j < v9;
    }
LABEL_21:
    v12 = v9 < j;
    if ( v11 )
      return 1;
    if ( v12 )
      break;
    result = (char)(v10 | v8);
    if ( !result )
      return result;
  }
  return 0;
}
