/*
 * func-name: soap_session_update
 * func-address: 0x36ae0
 * callers: 0x28fc4
 * callees: 0x21be0, 0x35a18, 0x35c18, 0x368ac, 0x507dc, 0x50834, 0xfe140
 */

int soap_session_update()
{
  int v0; // $s0
  int v1; // $s2
  int result; // $v0
  int v3; // $s0
  int v4; // $s1
  _DWORD *v5; // $s2
  const char *v6; // $a0
  char *jwt_token; // $v0
  _OWORD v8[767]; // [sp+0h] [-30000h] BYREF
  int v9[46081]; // [sp+2FFCh] [-2D004h] BYREF

  v0 = 0;
  memset(v9, 0, (size_t)&loc_2D004);
  soap_session_table_read(v9);
  v1 = v9[0];
  while ( 1 )
  {
    if ( v0 >= v9[0] || v0 == 256 )
    {
      ++v9[0];
      goto LABEL_8;
    }
    if ( !dni_strcmp(&soap_login_mac, (char *)&v9[180 * v0 + 19] + 1) )
      break;
    ++v0;
  }
  v1 = v0;
LABEL_8:
  result = 2;
  if ( v9[0] < 257 )
  {
    v3 = 180 * v1;
    v4 = uptime();
    dni_strlcpy(&v9[180 * v1 + 3], soap_login_agent, 65);
    dni_strlcpy((char *)&v9[180 * v1 + 19] + 1, &soap_login_mac, 129);
    v5 = &v8[45 * v1];
    v6 = (const char *)soap_login_agent;
    v5[3072] = 1;
    v5[3073] = v4 + 300;
    jwt_token = generate_jwt_token(v6, v4, (int)&soap_login_mac);
    dni_strlcpy((char *)&v9[v3 + 51] + 2, jwt_token, 513);
    v5[3251] = v4 + 3600;
    return sub_35A18(v9) != 0;
  }
  return result;
}
