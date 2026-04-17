/*
 * func-name: sub_18BA8
 * func-address: 0x18ba8
 * callers: none
 * callees: 0x17b10, 0x5078c, 0x50834, 0x508dc, 0x50934, 0x511bc, 0x51338, 0xfe0fc, 0xfe12c, 0xfe168
 */

bool __fastcall sub_18BA8(const char *a1)
{
  int v2; // $s0
  _BYTE *v4; // $a1
  const char *v5; // $s1
  int v6; // $s1
  const char *v7; // $v0
  int v8; // $v0
  const char *v9; // $v0
  int v10; // $s1
  const char *v11; // $v0
  _BYTE v12[128]; // [sp+1Ch] [-108h] BYREF
  _BYTE v13[128]; // [sp+9Ch] [-88h] BYREF

  if ( a1 && !strncasecmp(a1, "Basic ", 6u) )
  {
    v4 = a1 + 6;
    v2 = 0;
    v12[sub_17B10((int)v12, v4, 127)] = 0;
    v5 = (const char *)config_get("http_username");
    if ( *v5 )
    {
      if ( dni_strstr(v12, v5) )
      {
        v6 = dni_snprintf(v13, 128, "%s:", v5);
        v7 = (const char *)config_get("http_passwd");
        if ( *v7 )
        {
          dni_snprintf(&v13[v6], 128 - v6, "%s", v7);
          if ( !dni_strcmp(v13, v12) )
          {
            v2 = 1;
            echo_set("");
          }
        }
        else
        {
          v2 = 1;
          writew("/tmp/AUTH_nullpass", 1);
        }
      }
      else
      {
        v8 = config_get("guest_enable");
        if ( dni_atoi(v8) == 1 )
        {
          v9 = (const char *)config_get("http_guestname");
          if ( *v9 )
          {
            v2 = 1;
            v10 = dni_snprintf(v13, 128, "%s:", v9);
            v11 = (const char *)config_get("http_guestpwd");
            if ( *v11 )
            {
              dni_snprintf(&v13[v10], 128 - v10, "%s", v11);
              return dni_strcmp(v13, v12) == 0;
            }
          }
        }
      }
    }
  }
  else
  {
    v2 = 0;
    echo_set("");
  }
  return v2;
}
