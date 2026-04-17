/*
 * func-name: check_md5
 * func-address: 0x1cfe0
 * callers: 0x1d920, 0x1f380
 * callees: 0x501f0, 0x5078c, 0x507dc, 0x51278, 0x5144c, 0xfe168, 0xfe1b0, 0xfe1e4
 */

bool __fastcall check_md5(const char *a1, int a2)
{
  int v3; // $v0
  int v4; // $v0
  _BYTE v6[128]; // [sp+24h] [-CCh] BYREF
  char v7[36]; // [sp+A4h] [-4Ch] BYREF
  char v8[36]; // [sp+C8h] [-28h] BYREF

  v3 = cat_file(a2);
  dni_strlcpy(v7, v3, 33);
  dni_snprintf(v6, 128, "md5sum %s > /tmp/md5", a1);
  dni_system("/tmp/md5", 0, "/usr/bin/md5sum", a1, 0);
  v4 = cat_file("/tmp/md5");
  dni_strlcpy(v8, v4, 33);
  unlink("/tmp/md5");
  strupr(v8);
  return strncmp(v7, v8, 0x20u) == 0;
}
