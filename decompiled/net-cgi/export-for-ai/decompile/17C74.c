/*
 * func-name: sub_17C74
 * func-address: 0x17c74
 * callers: 0x18e44, 0x19568
 * callees: 0x5078c, 0x50860, 0x513f8, 0xfe140, 0xfe168, 0xfe180
 */

int __fastcall sub_17C74(int a1)
{
  int v2; // $s0
  int v3; // $a0
  char *v4; // $v1
  _BYTE *i; // $v0
  char v6; // $a2
  int v7; // $a3
  int v8; // $a2
  int v10; // $a2
  char v11; // $a3
  int v12; // $a2
  _BYTE s[512]; // [sp+18h] [-448h] BYREF
  char v14[512]; // [sp+218h] [-248h] BYREF
  char dest[76]; // [sp+418h] [-48h] BYREF

  memset(s, 0, sizeof(s));
  memset(v14, 0, sizeof(v14));
  strlwr(v14, a1);
  dni_snprintf(s, 512, "%s", v14);
  v2 = dni_strlen(s);
  strcpy(dest, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
  v3 = 0;
  v4 = s;
  for ( i = byte_99C70; v2 > 0; v3 += 4 )
  {
    v6 = *v4;
    *i = dest[(unsigned __int8)*v4 >> 2];
    if ( v2 < 3 )
    {
      v10 = v6 & 3;
      if ( v2 == 2 )
      {
        v11 = *v4;
        v12 = v4[1];
        i[3] = 61;
        i[1] = dest[(16 * (v11 & 3)) | (v12 >> 4)];
        i[2] = dest[(4 * (v12 & 0xF)) | (v4[2] >> 6)];
      }
      else
      {
        i[2] = 61;
        i[3] = 61;
        i[1] = dest[16 * v10];
      }
    }
    else
    {
      v7 = v4[1];
      i[1] = dest[(16 * (v6 & 3)) | (v7 >> 4)];
      v8 = v4[2];
      LOBYTE(v7) = dest[(4 * (v7 & 0xF)) | (v8 >> 6)];
      LOBYTE(v8) = dest[v8 & 0x3F];
      i[2] = v7;
      i[3] = v8;
    }
    v2 -= 3;
    i += 4;
    v4 += 3;
  }
  *i = 0;
  byte_99C70[v3] = 0;
  return _stack_chk_guard;
}
