/*
 * func-name: sub_325C0
 * func-address: 0x325c0
 * callers: none
 * callees: 0x24104, 0x286cc, 0x2b0c8, 0x324c4
 */

int __fastcall sub_325C0(FILE *stream, int a2, _DWORD *a3)
{
  _BOOL4 valid; // $v0
  int NameValue; // $s0
  int v6; // $a3

  NameValue = GetNameValue((int)"NewWirelessRegion", a3);
  valid = is_valid_soap_region(NameValue);
  v6 = 402;
  if ( valid )
  {
    SetWirelessRegion(NameValue);
    set_soap_action(7);
    v6 = 0;
  }
  return SendSoapRespCode(stream, "WLANConfiguration", "SetWirelessRegion", v6);
}
