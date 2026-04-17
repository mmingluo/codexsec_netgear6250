/*
 * func-name: check_auth
 * func-address: 0x34ac8
 * callers: 0x34dc4
 * callees: 0x230d4, 0x49a1c, 0x50630, 0x507dc, 0x50834, 0x50860, 0x50cf0, 0xfdf80, 0xfdfa0, 0xfe078, 0xfe12c, 0xfe140, 0xfe168
 */

int __fastcall check_auth(int a1, int a2, char *a3)
{
  void *v6; // $s3
  int v7; // $s0
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  _BYTE v12[512]; // [sp+1Ch] [-488h] BYREF
  _BYTE s[256]; // [sp+21Ch] [-288h] BYREF
  _BYTE v14[256]; // [sp+31Ch] [-188h] BYREF
  _BYTE v15[128]; // [sp+41Ch] [-88h] BYREF

  memset(s, 0, sizeof(s));
  memset(v14, 0, sizeof(v14));
  memset(v12, 0, sizeof(v12));
  conv_items_xss(a2, s, 256);
  v6 = gen_md5_passwd(a3);
  if ( dni_strcmp(a1, "NetgearNTExtender") )
  {
    v9 = config_get("http_username");
    dni_strlcpy(v12, v9, 512);
    v10 = config_get("http_passwd");
    dni_strlcpy(v14, v10, 256);
    v7 = -1;
    config_set("soap_method", "app");
    v11 = evp_data(s);
    dni_strlcpy(v15, v11, 128);
    if ( !dni_strcmp(a1, v12) && !dni_strcmp(v15, v14) )
      return 0;
  }
  else
  {
    dni_strlcpy(v12, "NetgearNTExtender", 512);
    dni_strlcpy(v14, v6, 256);
    config_set("soap_method", "sync");
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("username:%s, password:%s");
    v7 = 0;
    if ( dni_strlen(v14) )
    {
      v7 = -1;
      if ( !dni_strcmp(a1, v12) && !dni_strcmp(s, v14) )
      {
        v7 = 0;
        if ( config_match("support_seamless_roaming", "0") )
        {
          v7 = -1;
          if ( dni_strcmp(a1, "NetgearNTExtender") )
            return 0;
        }
      }
    }
  }
  return v7;
}
