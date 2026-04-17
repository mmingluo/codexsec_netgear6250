/*
 * func-name: do_setting
 * func-address: 0x11284
 * callers: 0x11348, 0x1a0cc, 0x1a318, 0x3f020, 0x40000, 0x41300, 0x4d4ac, 0x4da40, 0x4f910
 * callees: 0x50834, 0xfdf80
 */

int __fastcall do_setting(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // $v0
  _DWORD *v7; // $s1
  int i; // $s2
  _DWORD *v9; // $s3
  int v10; // $a1
  int v11; // $a0

LABEL_1:
  while ( 1 )
  {
    result = *a1;
    v7 = a2;
    if ( !*a1 )
      return result;
    for ( i = 0; ; ++i )
    {
      if ( i >= a3 )
      {
        a1 += 2;
        goto LABEL_1;
      }
      v9 = v7;
      v10 = *v7;
      v7 += 2;
      if ( !dni_strcmp(*a1, v10) )
        break;
    }
    v11 = a1[1];
    a1 += 2;
    config_set(v11, v9[1]);
  }
}
