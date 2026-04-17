/*
 * func-name: sub_29308
 * func-address: 0x29308
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x50630, 0x5078c, 0xfdfa0, 0xfe078, 0xfe168
 */

int __fastcall sub_29308(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $s1
  int v6; // $s2
  int v7; // $s0
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  NameValue = GetNameValue((int)"NewUsername", a3);
  v6 = GetNameValue((int)"NewPassword", a3);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("name:%s,pwd:%s\n");
  v7 = 402;
  if ( NameValue )
  {
    if ( v6 )
    {
      v7 = 900;
      if ( config_match("http_username", NameValue) )
      {
        if ( config_match("http_passwd", v6) )
        {
          v7 = 0;
          config_state = 1;
        }
      }
    }
  }
  dni_snprintf(
    s,
    1024,
    "<m:AuthenticateResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\"></m:AuthenticateResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v7);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
