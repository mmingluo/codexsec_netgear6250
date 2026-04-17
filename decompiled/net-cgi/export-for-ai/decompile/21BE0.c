/*
 * func-name: uptime
 * func-address: 0x21be0
 * callers: 0x125dc, 0x14b50, 0x2d9b0, 0x34dc4, 0x34f00, 0x35150, 0x35c18, 0x36ae0, 0x36df4, 0x37020, 0x37530
 * callees: 0xfdfd8, 0xfe168
 */

int uptime()
{
  struct sysinfo info; // [sp+1Ch] [-44h] BYREF

  sysinfo(&info);
  return info.uptime;
}
