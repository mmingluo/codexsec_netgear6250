/*
 * func-name: get_uptime
 * func-address: 0x1bf90
 * callers: 0x1bff8
 * callees: 0xfdfd8, 0xfe168
 */

int get_uptime()
{
  struct sysinfo info; // [sp+1Ch] [-44h] BYREF

  sysinfo(&info);
  return info.uptime;
}
