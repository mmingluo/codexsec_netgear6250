/*
 * func-name: sub_2E87C
 * func-address: 0x2e87c
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x4b1b0, 0x5078c, 0x50834, 0xfdfdc, 0xfe0ec, 0xfe168
 */

int __fastcall sub_2E87C(FILE *stream, int a2, _DWORD *a3)
{
  const char *v3; // $s4
  int v5; // $s2
  int NameValue; // $v0
  int v7; // $s1
  int v9; // $a1
  char s[65540]; // [sp+20h] [-10004h] BYREF

  v5 = 402;
  NameValue = GetNameValue((int)"NewRadio", a3);
  v7 = NameValue;
  if ( !NameValue )
    goto LABEL_5;
  if ( !dni_strcmp(NameValue, "2.4G") )
  {
    system("/sbin/wlan_scan  >/dev/console &");
    sleep(0x23u);
    v9 = 5;
    goto LABEL_10;
  }
  if ( !dni_strcmp(v7, "5G") )
  {
    system("/sbin/wlan_scan  >/dev/console &");
    sleep(0x23u);
    v9 = 6;
LABEL_10:
    v5 = 0;
    v3 = (const char *)show_wifi_list(0, v9);
    goto LABEL_5;
  }
  if ( dni_strcmp(v7, "2.4G") && dni_strcmp(v7, "5G") )
    v5 = 900;
LABEL_5:
  dni_snprintf(
    s,
    65530,
    "<m:GetAPInfo xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <APList>%s</APList>\r\n"
    "</m:GetAPInfo>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v3,
    v5);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
