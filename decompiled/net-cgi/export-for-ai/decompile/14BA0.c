/*
 * func-name: sub_14BA0
 * func-address: 0x14ba0
 * callers: none
 * callees: 0x1bab0, 0x5078c, 0x51278, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall sub_14BA0(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $v0
  const char *v4; // $v0
  const char *v5; // $v0
  char v7[32]; // [sp+24h] [-68h] BYREF
  char v8[32]; // [sp+44h] [-48h] BYREF
  char v9[32]; // [sp+64h] [-28h] BYREF

  v2 = (const char *)cat_file("/firmware_version");
  dni_snprintf(v7, 32, "%s", v2);
  v3 = (const char *)cat_file("/tmp/firmware_region");
  dni_snprintf(v8, 32, "%s", v3);
  v4 = (const char *)cat_file("/module_name");
  dni_snprintf(v9, 32, "%s", v4);
  if ( !v8[0] )
    dni_snprintf(v8, 32, "WW");
  v5 = (const char *)regionlwr(v8);
  fprintf(stream, "Firmware=%s%s\rRegion=%s\rModel=%s\rSOAPVersion=3.61", v7, v8, v5, v9);
  fputs("\rLoginMethod=2.0", stream);
  fputs("\rSOAP_HTTPs_Port=443", stream);
  return _stack_chk_guard;
}
