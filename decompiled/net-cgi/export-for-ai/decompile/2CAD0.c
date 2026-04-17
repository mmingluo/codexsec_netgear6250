/*
 * func-name: sub_2CAD0
 * func-address: 0x2cad0
 * callers: none
 * callees: 0x1c370, 0x2c730, 0xfe1ec
 */

int __fastcall sub_2CAD0(FILE *stream, int a2)
{
  int v3; // $s0

  v3 = 401;
  if ( GetXMLRawFile(stream, a2, (int)"/tmp/soap-restore.lrp", "NewConfigFile")
    && !config_restore("/tmp/soap-restore.lrp") )
  {
    v3 = 1;
    SoapRebootSystem();
  }
  return SendSoapRespCode(stream, "DeviceConfig", "SetConfiguration", v3);
}
