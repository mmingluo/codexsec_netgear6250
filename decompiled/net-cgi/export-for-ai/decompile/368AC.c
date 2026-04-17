/*
 * func-name: generate_jwt_token
 * func-address: 0x368ac
 * callers: 0x36ae0
 * callees: 0x34870, 0x364d0, 0x5078c, 0x50860, 0x51338, 0x5144c, 0xfe098, 0xfe168, 0xfe180
 */

char *__fastcall generate_jwt_token(const char *a1, int a2, int a3)
{
  int v5; // $a3
  unsigned __int8 *v6; // $s3
  signed int v7; // $v0
  int v8; // $s0
  int v9; // $a1
  char *v10; // $v0
  char v11; // $a3
  unsigned int v12; // $a1
  char v14[512]; // [sp+28h] [-460h] BYREF
  char v15[256]; // [sp+228h] [-260h] BYREF
  char v16[128]; // [sp+328h] [-160h] BYREF
  char v17[128]; // [sp+3A8h] [-E0h] BYREF
  _BYTE v18[32]; // [sp+428h] [-60h] BYREF
  _BYTE v19[32]; // [sp+448h] [-40h] BYREF
  char dest[28]; // [sp+468h] [-20h] BYREF

  strcpy(dest, "{\"typ\":\"JWT\",\"alg\":\"HS256\"}");
  strlcpy(v18, a3, 32);
  v5 = a2 + 3600;
  v6 = v19;
  dni_snprintf(v16, 128, "{\"exp\":\"%ld\",\"iss\":\"www.netgear.com\",\"sub\":\"%s\"}", v5, a1);
  strupr(v18);
  sub_34870((int)v17, dest);
  sub_34870((int)v15, v16);
  dni_snprintf(v14, 512, "%s.%s", v17, v15);
  v8 = dni_strlen(v14);
  v7 = dni_strlen(v18);
  StrHMAC_SHA256((int)v14, v9, 0, v8, v19, (int)v18, v7);
  v10 = byte_B4DEC;
  dword_B4DE8 = (int)byte_B4DEC;
  while ( v6 < (unsigned __int8 *)dest )
  {
    v12 = *v6++;
    v11 = a0123456789abcd_0[v12 >> 4];
    LOBYTE(v12) = a0123456789abcd_0[v12 & 0xF];
    *v10 = v11;
    v10[1] = v12;
    v10 += 2;
  }
  dword_B4DE8 = (int)v10;
  *v10 = 0;
  dni_snprintf(byte_B4E30, 512, "%s.%s", v14, byte_B4DEC);
  echo_set(byte_B4E30);
  return byte_B4E30;
}
