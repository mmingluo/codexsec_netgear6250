/*
 * func-name: firm_version_cro
 * func-address: 0x1d194
 * callers: 0x1d2ec
 * callees: none
 */

int __fastcall firm_version_cro(int *a1, int *a2, int *a3, char *a4)
{
  int result; // $v0
  int v5; // $v1
  int i; // $t0

  result = 0;
  *a3 = 0;
  *a2 = 0;
  *a1 = 0;
  v5 = 0;
  do
  {
LABEL_2:
    for ( i = *a4; ; i = *a4 )
    {
      ++a4;
      if ( !i )
        break;
      if ( (unsigned __int8)(i - 48) < 0xAu )
      {
        v5 = 10 * v5 + i - 48;
        goto LABEL_2;
      }
      if ( i == 46 )
        break;
    }
    switch ( result )
    {
      case 1:
        *a1 = v5;
        break;
      case 2:
        *a2 = v5;
        break;
      case 3:
        *a3 = v5;
        break;
    }
    ++result;
    if ( !i )
      break;
    v5 = 0;
  }
  while ( result != 4 );
  return result;
}
