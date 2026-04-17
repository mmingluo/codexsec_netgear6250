/*
 * func-name: MD5_PBKDF2_HMAC_SHA_1
 * func-address: 0x37840
 * callers: 0x37b44
 * callees: 0x50630, 0xfdfe0, 0xfe074, 0xfe078, 0xfe140, 0xfe168, 0xfe194, 0xfe1c4
 */

int __fastcall MD5_PBKDF2_HMAC_SHA_1(int a1, int a2, int a3, int a4, int a5, int a6, char *a7, int a8)
{
  int v10; // $v0
  int v11; // $a0
  int v12; // $a1
  int v13; // $s0
  unsigned __int8 *v14; // $s2
  char *v15; // $a0
  int v16; // $a2
  int v17; // $s0
  int v18; // $v0
  unsigned __int8 *v19; // $s2
  unsigned __int8 *v20; // $v0
  char *v21; // $a0
  int v22; // $s2
  unsigned __int8 *v23; // $s0
  char *v24; // $s3
  char *v25; // $a0
  char v26; // $v1
  _BYTE *v27; // $v0
  unsigned __int8 s[8]; // [sp+20h] [+20h] BYREF
  int v30; // [sp+28h] [+28h]
  char *v31; // [sp+2Ch] [+2Ch]
  int v32; // [sp+30h] [+30h]
  unsigned __int8 *v33; // [sp+34h] [+34h]

  v31 = a7;
  v30 = a8;
  v32 = a3;
  v33 = s;
  memset(s, 0, a6 + 1);
  memset(s, 0, a6 + 1);
  v10 = EVP_sha1();
  v11 = a1;
  v12 = a2;
  v13 = 0;
  v14 = s;
  PKCS5_PBKDF2_HMAC(v11, v12, v32, a4, a5, v10, a6, s);
  do
  {
    v15 = (char *)v14;
    v16 = s[v13++];
    v14 += 2;
    sprintf(v15, "%02x", v16);
  }
  while ( v13 != 32 );
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("first disgest is: %s\n");
  v17 = 0;
  v19 = s;
  v18 = EVP_sha1();
  PKCS5_PBKDF2_HMAC(s, 64, v32, a4, a5, v18, a6, s);
  if ( a6 )
  {
    do
    {
      v20 = &s[v17++];
      v21 = (char *)v19;
      v19 += 2;
      sprintf(v21, "%02x", *v20);
    }
    while ( v17 != a6 );
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("second disgest is: %s\n");
  v22 = 0;
  MD5(s, a6, v33);
  v23 = v33;
  v24 = v31;
  if ( a6 )
  {
    do
    {
      v25 = v24;
      v24 += 2;
      sprintf(v25, "%02x", *v23);
      v26 = *v23++;
      v27 = (_BYTE *)(v30 + v22++);
      *v27 = v26;
    }
    while ( v22 != a6 );
  }
  return _stack_chk_guard;
}
