/*
 * func-name: update_login
 * func-address: 0x182c8
 * callers: 0xee10, 0x18e44
 * callees: 0x17c0c, 0x218b8, 0x34a48, 0x5078c, 0x50834, 0x51278, 0x51338, 0xfdf80, 0xfdfd8, 0xfe0b0, 0xfe168, 0xfe1d0
 */

int __fastcall update_login(char *s, int a2)
{
  const char *v4; // $v0
  int v5; // $s4
  _BYTE *v6; // $v0
  int uptime; // $v0
  int v8; // $s1
  const char *v9; // $v0
  char *v10; // $a0
  const char *v11; // $s2
  const char *v12; // $v0
  int v13; // $s0
  int v15; // $v0
  _BYTE *v16; // $v0
  const char *v17; // $v0
  char *v18; // $a0
  const char *v19; // $s1
  const char *v20; // $v0
  int v21; // $v0
  int v22; // $v0
  const char *v23; // $v0
  char *v24; // $a0
  const char *v25; // $s2
  const char *v26; // $v0
  int v27; // [sp+18h] [-10Ch] BYREF
  char v28[128]; // [sp+1Ch] [-108h] BYREF
  sysinfo info; // [sp+9Ch] [-88h] BYREF
  char v30[32]; // [sp+DCh] [-48h] BYREF
  char sa[32]; // [sp+FCh] [-28h] BYREF

  sysinfo(&info);
  v4 = (const char *)cat_file("/tmp/AUTH_login_time");
  v5 = atol(v4);
  v6 = (_BYTE *)cat_file("/tmp/AUTH_login_ip");
  if ( !*v6 )
  {
    arp_mac(s, v30, sa);
    uptime = info.uptime;
    if ( a2 != 1 )
      uptime = 0;
    v8 = uptime;
LABEL_5:
    v9 = sub_17C0C((int)sa, &v27);
    v10 = s;
    v11 = v9;
    v13 = 0;
    v12 = (const char *)str_replace_n(v10);
    syslog(6, "[%s login] from source %s,", v11, v12);
    echo_set(sa);
    echo_set(v30);
    if ( v30[0] && v27 )
      config_set("wan_remote_mac", v30);
LABEL_6:
    if ( v8 )
    {
      dni_snprintf(v28, 128, "%ld", v8);
      echo_set(v28);
    }
    return v13;
  }
  v15 = dni_strcmp(v6, s);
  v8 = info.uptime;
  if ( v15 )
  {
    if ( info.uptime - v5 < 301 )
    {
      arp_mac(s, v30, sa);
      v16 = (_BYTE *)cat_file("/tmp/AUTH_login_mac");
      if ( !*v16 || dni_strcmp(v16, v30) )
      {
        echo_set(v30);
        v17 = sub_17C0C((int)sa, &v27);
        v18 = s;
        v19 = v17;
        v13 = 2;
        v20 = (const char *)str_replace_n(v18);
        syslog(6, "[%s login failure] from source %s,", v19, v20);
        return v13;
      }
      echo_set(s);
      v22 = info.uptime;
      if ( a2 != 1 )
        v22 = 0;
      v8 = v22;
      v23 = sub_17C0C((int)sa, &v27);
      v24 = s;
      v25 = v23;
      v13 = 0;
      v26 = (const char *)str_replace_n(v24);
      syslog(6, "[%s login] from source %s,", v25, v26);
      goto LABEL_6;
    }
    arp_mac(s, v30, sa);
    echo_set(s);
    v21 = info.uptime;
    if ( a2 != 1 )
      v21 = 0;
    v8 = v21;
    goto LABEL_5;
  }
  if ( info.uptime - v5 >= 301 )
  {
    v13 = 1;
    echo_set("");
    return v13;
  }
  v13 = 0;
  if ( a2 == 1 )
    goto LABEL_6;
  return v13;
}
