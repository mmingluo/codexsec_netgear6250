/*
 * func-name: iconv
 * func-address: 0x27aa0
 * callers: 0x1d594, 0x1db2c, 0x1fea0, 0x27c90
 * callees: 0xfdfac, 0xfe060, 0xfe0f4, 0xfe15c, 0xfe168, 0xfe1b0, 0xfe1f4
 */

int __fastcall iconv(char *a1)
{
  int result; // $v0
  int v3; // $s0
  int v4; // $v0
  int v5; // $v1
  int v6; // $s1
  ssize_t v7; // $v0
  size_t v8; // $a2
  ssize_t i; // $v1
  int v10; // $a0
  _BYTE *v11; // $a1
  unsigned __int8 buf; // [sp+1Ch] [-2008h] BYREF
  unsigned __int8 v13; // [sp+1Dh] [-2007h]
  _BYTE v14[4104]; // [sp+101Ch] [-1008h] BYREF

  result = 1;
  if ( !a1 )
    return result;
  v3 = open64(a1, 0);
  result = 0;
  if ( v3 < 0 )
    return result;
  if ( read(v3, &buf, 2u) != 2 )
    goto LABEL_7;
  v4 = 255;
  if ( buf == 255 )
  {
    v5 = v13;
    v4 = 254;
    goto LABEL_9;
  }
  v5 = v13;
  if ( buf != 254 )
  {
LABEL_7:
    close(v3);
    return 1;
  }
LABEL_9:
  if ( v5 != v4 )
    goto LABEL_7;
  v6 = open64("/tmp/xxx-2008", 769);
  if ( v6 < 0 )
  {
    close(v3);
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v7 = read(v3, &buf, 0x1000u);
      if ( v7 <= 0 )
        break;
      v8 = 0;
      for ( i = buf == 0; i < v7; i += 2 )
      {
        v10 = *(&buf + i);
        if ( v10 )
        {
          v11 = &v14[v8++ + 4100];
          *(v11 - 4100) = v10;
        }
      }
      write(v6, v14, v8);
    }
    close(v3);
    close(v6);
    unlink(a1);
    rename("/tmp/xxx-2008", a1);
    return 1;
  }
}
