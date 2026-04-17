/*
 * func-name: GetUtf8charByteNum
 * func-address: 0x24f40
 * callers: 0x24f9c
 * callees: none
 */

unsigned int __fastcall GetUtf8charByteNum(unsigned __int8 a1)
{
  unsigned int result; // $v0

  result = 6;
  if ( (unsigned __int8)(a1 + 4) >= 2u )
  {
    result = 5;
    if ( a1 < 0xF8u )
    {
      result = 4;
      if ( a1 < 0xF0u )
      {
        result = 3;
        if ( a1 < 0xE0u )
        {
          result = 2;
          if ( a1 < 0xC0u )
            return (a1 ^ 0x80u) >> 7;
        }
      }
    }
  }
  return result;
}
