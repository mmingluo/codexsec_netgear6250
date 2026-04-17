/*
 * func-name: gen_pbkdf2_passwd
 * func-address: 0x37b44
 * callers: 0x37cec
 * callees: 0x37840, 0x507dc, 0x50860, 0x51154, 0xfdfb8, 0xfe140, 0xfe168
 */

void *__fastcall gen_pbkdf2_passwd(char *s, char *a2)
{
  size_t v2; // $s2
  size_t v5; // $s5
  int v6; // $v0
  void *result; // $v0
  _BYTE v8[40]; // [sp+10h] [-50h] BYREF
  char sa[72]; // [sp+38h] [-28h] BYREF
  _BYTE v10[128]; // [sp+8Ch] [+2Ch] BYREF

  v2 = 0;
  memset(v10, 0, sizeof(v10));
  memset(sa, 0, 0x41u);
  memset(v8, 0, 0x21u);
  v5 = strlen(s);
  if ( a2 != (char *)&unk_65BD0 )
    v2 = strlen(a2);
  v6 = dni_strlen(s);
  dni_memcpy(v10, s, v6);
  MD5_PBKDF2_HMAC_SHA_1((int)a2, v2, (int)v10, v5, 4096, 32, sa, (int)v8);
  dni_strlcpy(&unk_B5030, sa, 256);
  result = &unk_B5030;
  byte_B5050 = 0;
  return result;
}
