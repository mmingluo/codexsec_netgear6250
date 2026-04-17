/*
 * func-name: sub_18124
 * func-address: 0x18124
 * callers: none
 * callees: 0x5078c, 0x50834, 0x51278, 0x51338, 0xfdfd8, 0xfe168
 */

int __fastcall sub_18124(int a1)
{
  _BYTE *v2; // $v0
  char s[128]; // [sp+1Ch] [-C4h] BYREF
  struct sysinfo info; // [sp+9Ch] [-44h] BYREF

  v2 = (_BYTE *)cat_file("/tmp/AUTH_login_ip");
  if ( *v2 && !dni_strcmp(v2, a1) )
  {
    sysinfo(&info);
    dni_snprintf(s, 128, "%ld", info.uptime);
    echo_set(s);
  }
  return _stack_chk_guard;
}
