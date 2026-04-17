/*
 * func-name: do_auth
 * func-address: 0x18740
 * callers: 0xee10
 * callees: 0x50630, 0x507dc, 0x50834, 0x508dc, 0x51278, 0x51338, 0xfdfa0, 0xfdfd8, 0xfe078, 0xfe138, 0xfe168, 0xfe1d0
 */

int __fastcall do_auth(int a1)
{
  int v2; // $s6
  _BOOL4 v3; // $s2
  int v4; // $s0
  char *v5; // $v0
  _BYTE *v6; // $v0
  int v7; // $v1
  _BYTE *v8; // $s1
  int v9; // $v0
  int v10; // $v0
  int v11; // $s0
  _BYTE *i; // $s0
  int j; // $v0
  _BYTE *v14; // $a2
  int v15; // $v1
  int result; // $v0
  const char *v17; // $v0
  int v18; // $s4
  int v19; // $s0
  char *v20; // $v0
  char *v21; // $s1
  int v22; // $v0
  _BYTE v23[512]; // [sp+1Ch] [-244h] BYREF
  struct sysinfo info; // [sp+21Ch] [-44h] BYREF

  v2 = *(char *)cat_file("/tmp/mcookie");
  v3 = 0;
  v4 = cat_file("/tmp/AUTH_cur_browser");
  v5 = getenv("HTTP_USER_AGENT");
  if ( v4 && v5 )
    v3 = dni_strcmp(v4, v5) == 0;
  v6 = (_BYTE *)cat_file("/tmp/cookie");
  v7 = 0;
  v8 = v6;
  if ( !*v6 )
    return v7;
  if ( tmp_cookie && (v3 || access("/tmp/AUTH_cur_browser", 0)) || config_match("disable_pwd", "1") )
  {
    v9 = dni_strcmp(&tmp_cookie, v8);
    v7 = 1;
    if ( !v9 )
      return v7;
  }
  v10 = config_match("disable_pwd", "1");
  v7 = 1;
  if ( v10 )
    return v7;
  if ( a1 )
  {
    v11 = dni_strstr(a1, "dsessid=");
    if ( v11 )
    {
      while ( 2 )
      {
        for ( i = (_BYTE *)(v11 + 8); ; i = (_BYTE *)(v11 + 8) )
        {
          for ( j = 0; ; ++j )
          {
            v15 = (char)*i;
            if ( v15 == 59 || !*i || v15 == 32 )
              break;
            ++i;
            v14 = &v23[j];
            *v14 = v15;
          }
          v23[j] = 0;
          if ( !access("/tmp/gui_debug", 0) )
            _nprintf("Authinfo:%s, %s");
          if ( !dni_strcmp(v23, v8) )
          {
            dni_strlcpy(&tmp_cookie, v8, 32);
            echo_set("1");
            return 1;
          }
          v11 = dni_strstr(i, "dsessid=");
          if ( !access("/tmp/gui_debug", 0) )
            break;
          if ( !v11 )
            goto LABEL_24;
        }
        _nprintf("pos:%s");
        if ( v11 )
          continue;
        break;
      }
    }
LABEL_24:
    echo_set("1");
    return 0;
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("Checking by client IP ...");
  sysinfo(&info);
  v17 = (const char *)cat_file("/tmp/AUTH_login_time");
  v18 = atol(v17);
  v19 = cat_file("/tmp/AUTH_login_ip");
  v20 = getenv("REMOTE_ADDR");
  v7 = 0;
  v21 = v20;
  if ( !v19 )
    return v7;
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("login_ip:%s, from:%s");
  v22 = dni_strcmp(v19, v21);
  v7 = 0;
  if ( v22 )
    return v7;
  result = 0;
  if ( v3 )
  {
    if ( v2 != 49 )
    {
      v7 = -1;
      if ( info.uptime - v18 < 301 )
        return v3;
    }
    return v7;
  }
  return result;
}
