/*
 * func-name: evp_data
 * func-address: 0x50cf0
 * callers: 0x18e44, 0x19568, 0x19d9c, 0x1a318, 0x28fc4, 0x2a638, 0x2b16c, 0x34ac8, 0x3bd3c, 0x425ec, 0x42ee8
 * callees: 0x5078c, 0x50860, 0xfdf90, 0xfdfb0, 0xfe0c8, 0xfe0f0, 0xfe104, 0xfe10c, 0xfe134, 0xfe140, 0xfe168, 0xfe1d4
 */

char *__fastcall evp_data(const char *a1)
{
  int v2; // $v0
  int v3; // $s0
  int v4; // $a0
  size_t v5; // $s0
  size_t v6; // $v0
  size_t v8; // [sp+1Ch] [-50h] BYREF
  _BYTE s[68]; // [sp+20h] [-4Ch] BYREF

  v8 = dni_strlen(a1);
  memset(s, 0, 0x41u);
  memset(byte_FC714, 0, 0x81u);
  OpenSSL_add_all_digests();
  v3 = EVP_MD_CTX_create();
  v2 = EVP_sha256();
  EVP_DigestInit_ex(v3, v2, 0);
  EVP_DigestUpdate(v3, a1, v8);
  EVP_DigestFinal_ex(v3, s, &v8);
  v4 = v3;
  v5 = 0;
  EVP_MD_CTX_destroy(v4);
  EVP_cleanup();
  while ( v5 < v8 )
  {
    v6 = dni_strlen(byte_FC714);
    dni_snprintf(&byte_FC714[v6], 129 - v6, "%02X", (unsigned __int8)s[v5++]);
  }
  return byte_FC714;
}
