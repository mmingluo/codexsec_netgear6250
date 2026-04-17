/*
 * func-name: sub_25DFC
 * func-address: 0x25dfc
 * callers: 0x25f54, 0x266c8
 * callees: 0xfe120, 0xfe1e0
 */

void __fastcall sub_25DFC(_DWORD *a1, int a2, int a3)
{
  int v3; // $s2
  int i; // $v0
  int (**v7)(int, FILE *); // $t9
  _BYTE *v8; // $v0
  int v9; // $a0
  _DWORD *v10; // $a1

  v3 = a3;
  if ( a3 )
  {
    for ( i = a1[18]; ; i = a1[18] )
    {
      v7 = &fputc;
      if ( i )
      {
        v8 = (_BYTE *)a1[4];
        v9 = a2;
        if ( (unsigned int)v8 < a1[7] )
        {
          *v8 = a2;
          --v3;
          a1[4] = v8 + 1;
          goto LABEL_6;
        }
        v7 = (int (**)(int, FILE *))&_fputc_unlocked;
        v10 = a1;
      }
      else
      {
        v9 = a2;
        v10 = a1;
      }
      --v3;
      ((void (__fastcall *)(int, _DWORD *))v7)(v9, v10);
LABEL_6:
      if ( !v3 )
        return;
    }
  }
}
