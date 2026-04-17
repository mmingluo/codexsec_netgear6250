/*
 * func-name: sub_390C0
 * func-address: 0x390c0
 * callers: none
 * callees: 0x230d4, 0x2862c, 0x286cc, 0x49a1c, 0x507dc, 0xfe12c, 0xfe168
 */

int __fastcall sub_390C0(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $s2
  int v6; // $s0
  char *v7; // $v0
  void *v8; // $v0
  _BYTE v10[256]; // [sp+1Ch] [-204h] BYREF
  _BYTE v11[256]; // [sp+11Ch] [-104h] BYREF

  NameValue = GetNameValue((int)"NewUsername", a3);
  v6 = GetNameValue((int)"NewPassword", a3);
  v7 = (char *)config_get("soap_last_ip");
  v8 = gen_md5_passwd(v7);
  dni_strlcpy(v11, v8, 256);
  if ( NameValue && v6 )
    conv_items_xss(v6, v10, 256);
  SendSoapRespCode(stream, "ParentalControl", "Authenticate", 401);
  return _stack_chk_guard;
}
