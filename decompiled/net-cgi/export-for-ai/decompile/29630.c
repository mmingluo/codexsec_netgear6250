/*
 * func-name: sub_29630
 * func-address: 0x29630
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x5078c, 0xfdf80, 0xfe168
 */

int __fastcall sub_29630(FILE *stream, int a2, _DWORD *a3)
{
  _BYTE *NameValue; // $s0
  _BYTE *v6; // $v0
  int v7; // $a3
  _BYTE *v8; // $s1
  int v9; // $v1
  char s[1024]; // [sp+1Ch] [-414h] BYREF
  _BYTE v12[16]; // [sp+41Ch] [-14h] BYREF

  NameValue = (_BYTE *)GetNameValue((int)"NewTimeZone", a3);
  v6 = (_BYTE *)GetNameValue((int)"NewDaylightSaving", a3);
  v7 = 402;
  v8 = v6;
  if ( NameValue && v6 && (unsigned __int8)(*v6 - 48) < 2u )
  {
    v9 = (char)*NameValue;
    if ( v9 == 43 )
    {
      *NameValue = 45;
    }
    else if ( v9 == 45 )
    {
      *NameValue = 43;
    }
    if ( *NameValue == 48 )
      dni_snprintf(v12, 16, "%s", "GMT-0");
    else
      dni_snprintf(v12, 16, "GMT%s", NameValue);
    config_set("time_zone", v12);
    config_set("ntpserver_select", v12);
    config_set("ntpadjust", v8);
    v7 = 0;
  }
  dni_snprintf(
    s,
    1024,
    "<m:SetTimeZoneResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\"></m:SetTimeZoneResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v7);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
