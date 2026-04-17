/*
 * func-name: sub_308CC
 * func-address: 0x308cc
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x30600, 0x5078c, 0x50834, 0xfe168
 */

int __fastcall sub_308CC(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v5; // $s0
  int v6; // $v1
  const char *wpapass; // $v0
  char *v9; // $a0
  char s[1024]; // [sp+24h] [-408h] BYREF

  NameValue = GetNameValue((int)"NewRadio", a3);
  v5 = NameValue;
  if ( !NameValue )
    goto LABEL_4;
  if ( !dni_strcmp(NameValue, "2.4G") )
  {
    v9 = "wl_";
    goto LABEL_7;
  }
  if ( !dni_strcmp(v5, "5G") )
  {
    v9 = "wla_";
LABEL_7:
    wpapass = (const char *)get_wpapass((int)v9);
    v6 = 0;
    goto LABEL_5;
  }
LABEL_4:
  v6 = 402;
  wpapass = "";
LABEL_5:
  dni_snprintf(
    s,
    1024,
    "<m:GetWLANWPAInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewWPAPassphrase>%s</NewWP"
    "APassphrase>\r\n"
    "</m:GetWLANWPAInfoResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    wpapass,
    v6);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
