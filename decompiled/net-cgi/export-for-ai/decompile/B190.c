/*
 * func-name: sub_B190
 * func-address: 0xb190
 * callers: 0x55c80
 * callees: 0xfe21c
 */

int (**sub_B190())(void *)
{
  int (**result)(void *); // $v0
  int v1; // $v0

  result = &_cxa_finalize;
  if ( !byte_80D50 )
  {
    if ( &_cxa_finalize )
      _cxa_finalize(off_80CEC);
    while ( 1 )
    {
      v1 = dword_80D54 + 1;
      if ( dword_80D54 >= (unsigned int)(&_DTOR_END__ - dword_7CD00 - 1) )
        break;
      ++dword_80D54;
      ((void (*)(void))dword_7CD00[v1])();
    }
    result = (int (**)(void *))(&handler + 1);
    byte_80D50 = 1;
  }
  return result;
}
