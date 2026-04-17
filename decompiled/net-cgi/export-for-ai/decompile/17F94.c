/*
 * func-name: update_auth
 * func-address: 0x17f94
 * callers: 0x19568, 0x2b16c, 0x2b668, 0x3bd3c, 0x425ec
 * callees: 0x5078c, 0x511bc, 0x51338, 0x513f8, 0xfe12c, 0xfe140, 0xfe168
 */

char *update_auth()
{
  _BYTE *v0; // $s0
  int v2; // $s1
  const char *v3; // $v0
  char s[512]; // [sp+1Ch] [-204h] BYREF

  writew("/tmp/AUTH_nullpass", 0);
  v0 = (_BYTE *)config_get("http_username");
  memset(s, 0, sizeof(s));
  strlwr(s, v0);
  if ( *v0 )
  {
    v2 = dni_snprintf(byte_99A70, 512, "%s:", s);
    v3 = (const char *)config_get("http_passwd");
    if ( *v3 )
    {
      dni_snprintf(&byte_99A70[v2], 512 - v2, "%s", v3);
    }
    else
    {
      writew("/tmp/AUTH_nullpass", 1);
      echo_set("");
    }
  }
  else
  {
    byte_99A70[0] = 0;
  }
  echo_set(byte_99A70);
  return byte_99A70;
}
