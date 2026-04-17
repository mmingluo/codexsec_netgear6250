/*
 * func-name: conv_items_soap_xss
 * func-address: 0x49eb0
 * callers: 0x28744
 * callees: 0x507dc, 0xfe140, 0xfe168
 */

int __fastcall conv_items_soap_xss(int a1, _BYTE *a2, int a3)
{
  int v6; // $s2
  int v7; // $a2
  int v8; // $v0
  _BYTE *v9; // $a0
  _BYTE *v10; // $v1
  int v11; // $t1
  int v12; // $a3
  int v13; // $t5
  _BYTE *v14; // $v1
  _BYTE s[2056]; // [sp+1Ch] [-804h] BYREF

  memset(s, 0, 0x800u);
  if ( a1 )
  {
    dni_strlcpy(s, a1, 2048);
    v6 = a3 - 1;
    v7 = 0;
    v8 = 0;
    v9 = a2;
    while ( 1 )
    {
      v10 = &s[v8 + 2052];
      v11 = (char)s[v8];
      if ( !s[v8] )
      {
        a2 += v7;
        break;
      }
      if ( v7 >= v6 )
      {
        a2 += v7;
        break;
      }
      if ( v11 != 38 )
      {
        *v9 = v11;
        goto LABEL_9;
      }
      v12 = (char)*(v10 - 2051);
      if ( v12 == 113 )
      {
        if ( *(v10 - 2050) != 117 || *(v10 - 2049) != 111 )
          goto LABEL_13;
        if ( *(v10 - 2048) != 116 || *(v10 - 2047) != 59 )
          goto LABEL_14;
        v8 += 6;
        *v9 = 34;
LABEL_28:
        ++v7;
        ++v9;
      }
      else if ( v12 == 97 )
      {
        v13 = (char)*(v10 - 2050);
        if ( v13 != 109 || *(v10 - 2049) != 112 || *(v10 - 2048) != 59 )
        {
          if ( v13 == 112 )
          {
            v14 = &s[v8 + 2052];
            if ( s[v8 + 3] == 111 && *(v14 - 2048) == 115 && *(v14 - 2047) == 59 )
            {
              v8 += 6;
              *v9 = 39;
              goto LABEL_28;
            }
          }
          goto LABEL_14;
        }
        *v9 = 38;
        v8 += 5;
        ++v7;
        ++v9;
      }
      else
      {
LABEL_13:
        if ( v12 == 108 )
        {
          if ( s[v8 + 2] == 116 )
          {
            if ( s[v8 + 3] == 59 )
            {
              *v9 = 60;
              v8 += 4;
              goto LABEL_21;
            }
            *v9 = 38;
          }
          else
          {
            *v9 = 38;
          }
LABEL_9:
          ++v8;
          ++v7;
          ++v9;
        }
        else
        {
LABEL_14:
          if ( v12 != 103 )
          {
            *v9 = 38;
            goto LABEL_9;
          }
          if ( s[v8 + 2] != 116 )
          {
            *v9 = 38;
            goto LABEL_9;
          }
          if ( s[v8 + 3] != 59 )
          {
            *v9 = 38;
            goto LABEL_9;
          }
          v8 += 4;
          *v9 = 62;
LABEL_21:
          ++v7;
          ++v9;
        }
      }
    }
  }
  *a2 = 0;
  return _stack_chk_guard;
}
