/*
 * func-name: restore_configuration
 * func-address: 0x1f5fc
 * callers: 0xbac0
 * callees: 0x1b6b0, 0x1f530, 0x50630, 0x506d8, 0x5078c, 0x50834, 0x50860, 0x513f8, 0xfdf80, 0xfdfa0, 0xfdfdc, 0xfe078, 0xfe0d4, 0xfe0ec, 0xfe12c, 0xfe168, 0xfe170, 0xfe1b0, 0xfe1ec, 0xfe234
 */

int __fastcall restore_configuration(char *name)
{
  int v2; // $a0
  __pid_t v3; // $v0
  int v5; // $v0
  int v6; // $s0
  const char *v7; // $v0
  int v8; // $v0
  const char *v9; // $v0
  int v10; // $s0
  _BYTE v11[512]; // [sp+1Ch] [-408h] BYREF
  _BYTE v12[512]; // [sp+21Ch] [-208h] BYREF

  sub_1B6B0(1);
  v3 = fork();
  if ( !v3 )
  {
    safe_fork(v2);
    sleep(2u);
    v5 = config_get("http_username");
    strlwr(v11, v5);
    v6 = dni_strlen(v11);
    v7 = (const char *)config_get("http_passwd");
    dni_snprintf(&v11[v6], 512 - v6, ":%s", v7);
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("http_auth:%s");
    if ( config_restore(name) )
    {
      sub_1B6B0(2);
    }
    else
    {
      config_set("have_registered", "1");
      v8 = config_get("http_username");
      strlwr(v12, v8);
      v10 = dni_strlen(v12);
      v9 = (const char *)config_get("http_passwd");
      dni_snprintf(&v12[v10], 512 - v10, ":%s", v9);
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("http_auth:%s");
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("new_auth:%s");
      if ( !dni_strcmp(v11, v12) || config_match("disable_pwd", "1") )
        record_cookie();
      config_set("lastRebootReason", "7");
      config_commit();
      sub_1B6B0(3);
      sleep(5u);
      system("/sbin/reboot  >/dev/console");
    }
    exit(0);
  }
  if ( v3 == -1 )
  {
    _nprintf("Error: can't start to restore configuration!\n");
    unlink(name);
    sub_1B6B0(2);
  }
  return _stack_chk_guard;
}
