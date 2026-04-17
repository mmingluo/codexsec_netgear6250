/*
 * func-name: sub_28FC4
 * func-address: 0x28fc4
 * callers: none
 * callees: 0x2862c, 0x286cc, 0x36ae0, 0x37400, 0x37530, 0x37738, 0x49a1c, 0x50630, 0x507dc, 0x50cf0, 0xfdf80, 0xfdfa0, 0xfe078, 0xfe168
 */

int __fastcall sub_28FC4(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  int v6; // $a3
  int NameValue; // $s1
  int v9; // $v0
  int v10; // $v0
  int v11; // $s0
  int v12; // $v0
  _BYTE v13[2048]; // [sp+1Ch] [-904h] BYREF
  _BYTE v14[256]; // [sp+81Ch] [-104h] BYREF

  v5 = check_soap_lock();
  v6 = 423;
  if ( !v5 )
  {
    NameValue = GetNameValue((int)"Username", a3);
    v9 = GetNameValue((int)"Password", a3);
    v6 = 401;
    if ( NameValue )
    {
      if ( v9 )
      {
        conv_items_xss(v9, v13, 2048);
        v11 = config_match("http_username", NameValue);
        v10 = evp_data(v13);
        dni_strlcpy(v14, v10, 256);
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("auth_enhance");
        if ( config_match("http_passwd", v14) && v11 )
        {
          v12 = soap_session_update();
          if ( v12 == 1 )
          {
            is_soap_login = 1;
            soap_block_delete();
            config_set("soap_method", "app");
            config_set("soap_sync", "0");
            config_set("manageby_app", "1");
            v6 = 0;
          }
          else
          {
            v6 = 401;
            if ( v12 == 2 )
              v6 = 503;
          }
        }
        else
        {
          update_soap_block_table();
          v6 = 401;
        }
      }
    }
  }
  SendSoapRespCode(stream, "DeviceConfig", "SOAPLogin", v6);
  return _stack_chk_guard;
}
