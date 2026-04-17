/*
 * func-name: soap_security_auth
 * func-address: 0x36df4
 * callers: 0x384b0
 * callees: 0x21be0, 0x35a18, 0x35c18, 0x5078c, 0x50834, 0x508b0, 0x508dc, 0xfe138, 0xfe140, 0xfe14c, 0xfe168
 */

bool soap_security_auth()
{
  int v0; // $s0
  char *v1; // $v0
  int v2; // $v0
  char *v3; // $v0
  _DWORD *v4; // $s1
  int v5; // $s2
  int v7; // [sp+2DF8h] [-2D208h] BYREF
  _BYTE v8[184320]; // [sp+2DFCh] [-2D204h] BYREF
  _BYTE v9[516]; // [sp+2FDFCh] [-204h] BYREF

  v0 = 0;
  v1 = getenv("HTTP_COOKIE");
  if ( v1 )
  {
    v2 = dni_strstr(v1, "jwt_local=");
    if ( v2 )
    {
      v3 = strtok((char *)(v2 + 10), ";");
      dni_snprintf(v9, 512, "%s", v3);
      memset(&v7, 0, (size_t)&loc_2D004);
      v4 = v8;
      soap_session_table_read(&v7);
      while ( 1 )
      {
        if ( v0 >= v7 )
          return 0;
        if ( v0 == 256 )
          return 0;
        v5 = 720 * v0;
        if ( !dni_strcasecmp(&soap_login_mac, &v8[720 * v0 + 73]) && *v4 == 1 )
          break;
        ++v0;
        v4 += 180;
      }
      v0 = 0;
      if ( !dni_strcmp(v9, &v8[v5 + 202]) )
      {
        *(_DWORD *)&v8[v5 + 4] = uptime() + 300;
        return sub_35A18(&v7) != 0;
      }
    }
  }
  return v0;
}
