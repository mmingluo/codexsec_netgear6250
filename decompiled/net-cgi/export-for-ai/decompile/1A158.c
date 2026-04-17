/*
 * func-name: sub_1A158
 * func-address: 0x1a158
 * callers: none
 * callees: 0x10ffc, 0x18688, 0x50630, 0x5078c, 0x51278, 0x51338, 0xfe078, 0xfe168, 0xfe1d0
 */

int __fastcall sub_1A158(_DWORD *a1, int a2)
{
  const char *v4; // $v0
  const char *v5; // $v0
  int v6; // $s3
  int v7; // $v0
  char s[128]; // [sp+1Ch] [-84h] BYREF

  if ( cgi_value((int)"adjust", a1, a2) )
  {
    v4 = (const char *)cat_file("/tmp/AUTH_login_time");
    v6 = atol(v4);
    v5 = (const char *)cgi_value((int)"adjust", a1, a2);
    v7 = atol(v5);
    dni_snprintf(s, 128, "%ld", v6 + v7 - 240);
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("update to %s");
    echo_set(s);
  }
  else
  {
    reset_login();
  }
  post_status = 1;
  return _stack_chk_guard;
}
