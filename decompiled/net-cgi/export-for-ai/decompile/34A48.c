/*
 * func-name: str_replace_n
 * func-address: 0x34a48
 * callers: 0x18200, 0x182c8, 0x1aa24, 0x35150, 0x37400, 0x37530
 * callees: none
 */

char *__fastcall str_replace_n(int a1)
{
  int v1; // $a1
  char *i; // $v1
  int v3; // $a2

  byte_B4D68 = 0;
  if ( a1 )
  {
    v1 = 0;
    for ( i = &byte_B4D68; ; ++i )
    {
      while ( 1 )
      {
        v3 = *(char *)(a1 + v1);
        if ( !*(_BYTE *)(a1 + v1) )
        {
          *i = 0;
          return &byte_B4D68;
        }
        if ( v1 == 128 )
        {
          *i = 0;
          return &byte_B4D68;
        }
        if ( v3 != 10 )
          break;
        *i = 32;
LABEL_12:
        ++v1;
        ++i;
      }
      if ( v3 == 13 )
      {
        *i = 32;
        goto LABEL_12;
      }
      *i = v3;
      ++v1;
    }
  }
  return &byte_B4D68;
}
