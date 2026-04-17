/*
 * func-name: sub_1B8C0
 * func-address: 0x1b8c0
 * callers: 0x1db2c, 0x1fea0
 * callees: 0x1b480, 0x507c4, 0x508dc, 0xfe02c, 0xfe090, 0xfe168, 0xfe1f0
 */

int __fastcall sub_1B8C0(const char *a1, _BYTE *a2, int a3, _BYTE *a4, _BYTE *a5)
{
  int v8; // $v0
  FILE *v9; // $s1
  int v10; // $a2
  _BYTE *v11; // $a1
  int v12; // $v0
  char s[512]; // [sp+1Ch] [-204h] BYREF
  int v15; // [sp+21Ch] [-4h]

  v8 = _stack_chk_guard;
  *a5 = 0;
  *a4 = 0;
  *a2 = 0;
  v15 = v8;
  v9 = fopen("/tmp/fileinfo.txt", "r");
  if ( v9 )
  {
    while ( dni_fgets(s, 512, v9) )
    {
      if ( dni_strstr(s, a1) )
      {
        while ( 1 )
        {
          if ( !dni_fgets(s, 512, v9) || strchr(s, 91) )
            goto LABEL_12;
          if ( dni_strstr(s, "file") )
          {
            v10 = a3;
            v11 = a2;
            goto LABEL_6;
          }
          v12 = dni_strstr(s, "md5");
          v11 = a4;
          if ( v12 )
            break;
          if ( dni_strstr(s, "size") )
          {
            v11 = a5;
            v10 = 128;
LABEL_6:
            sub_1B480(s, v11, v10);
          }
        }
        v10 = 128;
        goto LABEL_6;
      }
    }
LABEL_12:
    fclose(v9);
  }
  return _stack_chk_guard;
}
