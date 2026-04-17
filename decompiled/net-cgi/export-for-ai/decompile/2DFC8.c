/*
 * func-name: sub_2DFC8
 * func-address: 0x2dfc8
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x5078c, 0x50834, 0xfe12c, 0xfe168
 */

int __fastcall sub_2DFC8(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v5; // $s0
  char *v6; // $a0
  int v7; // $s0
  char s[1024]; // [sp+28h] [-480h] BYREF
  char v10[124]; // [sp+428h] [-80h] BYREF

  NameValue = GetNameValue((int)"NewRadio", a3);
  v5 = NameValue;
  if ( !NameValue )
  {
    v7 = 402;
    dni_snprintf(v10, 124, "");
    goto LABEL_7;
  }
  if ( dni_strcmp(NameValue, "2.4G") )
  {
    if ( dni_strcmp(v5, "5G") )
    {
      v7 = 900;
      dni_snprintf(v10, 124, "%s", "");
      goto LABEL_7;
    }
    dni_snprintf(v10, 124, "%sMbps, %sMbps, %sMbps, %sMbps", "54", "347", "800", "1733");
    v6 = "wla_sectype";
  }
  else
  {
    dni_snprintf(v10, 124, "%sMbps, %sMbps, %sMbps", "54", "216", "450");
    v6 = "wl_sectype";
  }
  v7 = 0;
  if ( *(_BYTE *)config_get(v6) == 50 )
    dni_snprintf(v10, 124, "%sMbps", "54");
LABEL_7:
  dni_snprintf(
    s,
    1024,
    "<m:GetWirelessModeResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <WirelessMode>%s</Wireless"
    "Mode>\r\n"
    "</m:GetWirelessModeResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v10,
    v7);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
