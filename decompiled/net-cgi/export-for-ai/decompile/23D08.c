/*
 * func-name: is_hexadecimal
 * func-address: 0x23d08
 * callers: 0x23dac
 * callees: 0x23c04, 0x50860
 */

int __fastcall is_hexadecimal(int a1, int a2, int a3)
{
  int v3; // $v0
  unsigned __int8 *v4; // $s0
  int v5; // $v1
  int v6; // $v0
  int i; // $v1
  int v8; // $a0

  v4 = (unsigned __int8 *)a1;
  v3 = check_length(a1, a2, a3);
  v5 = 0;
  if ( v3 && v4 )
  {
    v6 = dni_strlen(v4);
    for ( i = 0; ; ++i )
    {
      if ( i >= v6 )
        return 1;
      v8 = *v4++;
      if ( (unsigned int)(v8 - 48) >= 0xA && (unsigned int)(v8 - 65) >= 6 && (unsigned int)(v8 - 97) >= 6 )
        break;
    }
    return 0;
  }
  return v5;
}
