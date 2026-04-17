/*
 * func-name: config_set_cgi
 * func-address: 0x254c0
 * callers: 0x19568, 0x3bd3c, 0x3f020, 0x3f7b4, 0x3fadc, 0x4012c, 0x41224, 0x41cec, 0x425ec, 0x4de00, 0x4e4f0
 * callees: 0x10ffc
 */

int __fastcall config_set_cgi(int *a1, _DWORD *a2, int a3)
{
  int result; // $v0
  int v7; // $v0
  int v8; // $s1
  int (__fastcall *v9)(int); // $t9
  void (__fastcall *v10)(int, int); // $t9
  int v11; // $a0

  while ( 1 )
  {
    result = 1;
    if ( !*a1 )
      return result;
    if ( !a1[4] )
      goto LABEL_3;
    v7 = cgi_value(*a1, a2, a3);
    v8 = v7;
    if ( !v7 )
      goto LABEL_3;
    v9 = (int (__fastcall *)(int))a1[2];
    if ( v9 )
    {
      if ( !v9(v7) )
        return 0;
      v10 = (void (__fastcall *)(int, int))a1[3];
    }
    else
    {
      v10 = (void (__fastcall *)(int, int))a1[3];
    }
    if ( v10 )
    {
      v11 = a1[1];
      a1 += 5;
      v10(v11, v8);
    }
    else
    {
LABEL_3:
      a1 += 5;
    }
  }
}
