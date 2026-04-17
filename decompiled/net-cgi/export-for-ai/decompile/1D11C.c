/*
 * func-name: sub_1D11C
 * func-address: 0x1d11c
 * callers: none
 * callees: 0x51278
 */

int sub_1D11C()
{
  char *v0; // $v1
  int result; // $v0
  int i; // $a0

  v0 = (char *)cat_file("/firmware_version");
  result = 0;
LABEL_2:
  for ( i = *v0; ; i = *v0 )
  {
    ++v0;
    if ( !i )
      break;
    if ( (unsigned __int8)(i - 48) < 0xAu )
    {
      result = 10 * result + i - 48;
      goto LABEL_2;
    }
    if ( i == 46 )
      return result;
  }
  return result;
}
