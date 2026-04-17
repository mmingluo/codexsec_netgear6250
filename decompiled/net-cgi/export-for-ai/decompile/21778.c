/*
 * func-name: get_mac
 * func-address: 0x21778
 * callers: 0x15a20, 0x389a4
 * callees: 0xfe01c, 0xfe030, 0xfe050, 0xfe168, 0xfe1f4
 */

char *__fastcall get_mac(char *src, char *a2)
{
  int v4; // $v0
  int v5; // $s1
  int v7; // $v1
  char *v8; // $v0
  char *v9; // $a1
  unsigned int v10; // $a1
  char v11; // $t0
  char dest[32]; // [sp+1Ch] [-28h] BYREF
  int v13; // [sp+3Ch] [-8h]

  v4 = _stack_chk_guard;
  *a2 = 0;
  v13 = v4;
  v5 = socket(2, 3, 255);
  if ( v5 >= 0 )
  {
    strncpy(dest, src, 0x10u);
    if ( !ioctl(v5, 0x8927u, dest) )
    {
      v7 = 0;
      v8 = a2;
      do
      {
        v9 = &dest[v7];
        v8[2] = 58;
        ++v7;
        v10 = (unsigned __int8)v9[18];
        v11 = a0123456789abcd[v10 >> 4];
        LOBYTE(v10) = a0123456789abcd[v10 & 0xF];
        *v8 = v11;
        v8[1] = v10;
        v8 += 3;
      }
      while ( v7 != 6 );
      a2[17] = 0;
    }
    close(v5);
  }
  return a2;
}
