/*
 * func-name: set_region
 * func-address: 0x204a0
 * callers: 0x205b4
 * callees: 0x501f0, 0x50630, 0x5078c, 0x51278, 0x513c0, 0xfe078, 0xfe168
 */

int set_region()
{
  const char *v0; // $v0
  _BYTE v2[512]; // [sp+24h] [-248h] BYREF
  char v3[64]; // [sp+224h] [-48h] BYREF

  v0 = (const char *)cat_file("/tmp/firmware_region");
  dni_snprintf(v3, 64, "%s", v0);
  strlowr(v3);
  dni_snprintf(v2, 512, "d2 -c general[0].RegionName %s >/dev/console", v3);
  dni_system("/dev/console", 0, "d2 -c general[0].RegionName", v3, 0);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[set_region] %s (%s)");
  return _stack_chk_guard;
}
