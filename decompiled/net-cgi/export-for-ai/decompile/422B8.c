/*
 * func-name: sub_422B8
 * func-address: 0x422b8
 * callers: none
 * callees: 0x10ffc, 0x41fe0, 0x5078c, 0x50934, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall sub_422B8(_DWORD *a1, int a2)
{
  int v4; // $v0
  int v5; // $s0
  const char *v6; // $s3
  int v7; // $v0
  const char *v8; // $s1
  _BYTE v10[256]; // [sp+24h] [-118h] BYREF
  _BYTE v11[16]; // [sp+124h] [-18h] BYREF

  v4 = config_get("wl_acl_editnum");
  v5 = dni_atoi(v4);
  if ( v5 > 0 )
  {
    v6 = (const char *)cgi_value((int)"device", a1, a2);
    v7 = cgi_value((int)"this_mac", a1, a2);
    v8 = (const char *)v7;
    if ( v6 )
    {
      if ( v7 )
      {
        dni_snprintf(v11, 16, "wlaclist%d", v5);
        dni_snprintf(v10, 256, "%s %s", v6, v8);
        config_set(v11, v10);
        config_wlacl_set();
        post_status = 1;
      }
    }
  }
  return _stack_chk_guard;
}
