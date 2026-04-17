/*
 * func-name: sub_28F68
 * func-address: 0x28f68
 * callers: none
 * callees: 0x36cd0
 */

int __fastcall sub_28F68(FILE *a1)
{
  int v1; // $v0
  int v3; // $a3

  v1 = soap_session_delete();
  v3 = 401;
  if ( v1 )
    v3 = 0;
  return SendSoapRespCode(a1, "DeviceConfig", "SOAPLogout", v3);
}
