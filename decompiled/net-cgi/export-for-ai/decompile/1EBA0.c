/*
 * func-name: language_verification
 * func-address: 0x1eba0
 * callers: 0x1ec50
 * callees: 0x50630
 */

int __fastcall language_verification(int a1, int a2)
{
  char v2; // $v1
  unsigned int i; // $v0
  _BYTE *v4; // $a3

  if ( a1 && a2 )
  {
    v2 = 0;
    for ( i = 0; ; ++i )
    {
      v4 = (_BYTE *)(a1 + i);
      if ( i >= a2 - 3 )
        break;
      v2 += *v4;
    }
    if ( *(unsigned __int8 *)(a1 + a2 - 1) == (unsigned __int8)~v2 )
    {
      _nprintf("Passed the checksum verification!\n");
      return 1;
    }
    else
    {
      _nprintf("Did not pass the checksum verification!\n");
      return 0;
    }
  }
  else
  {
    _nprintf("At least one of language_verification's input parameter is wrong!\n");
    return -1;
  }
}
