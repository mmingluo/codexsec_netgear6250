/*
 * func-name: ExecuteSoapAction
 * func-address: 0x384b0
 * callers: 0xf2bc
 * callees: 0x218b8, 0x2862c, 0x28744, 0x2b854, 0x35150, 0x36df4, 0x50630, 0x50834, 0xfdf88, 0xfe008, 0xfe03c, 0xfe064, 0xfe078, 0xfe0d4, 0xfe0fc, 0xfe12c, 0xfe138, 0xfe168, 0xfe220
 */

int __fastcall ExecuteSoapAction(FILE *stream, FILE *a2, unsigned int a3, int a4, char *a5, char *a6)
{
  time_t v10; // $s0
  char *IO_write_base; // $v0
  bool v12; // dc
  char *v13; // $v0
  int v14; // $a3
  FILE *v15; // $a0
  const char *v16; // $a1
  const char *v17; // $a2
  int v19; // $v0
  char **i; // $s0
  int v21; // $a2
  char *j; // $s0
  void *v23; // $s3
  _BOOL4 v24; // $s2
  int v25; // $a0
  int v26; // $v0
  _BYTE v27[32]; // [sp+24h] [-24h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("SOAP Len:%d Action:%s Method:%s IP:%s\n");
  if ( !a4 || !a5 || !a3 )
  {
LABEL_6:
    v10 = time(0);
    while ( a3 )
    {
      if ( time(0) - v10 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v10 = time(0);
      }
      if ( a2->_lock )
      {
        IO_write_base = a2->_IO_write_base;
        v12 = IO_write_base >= a2->_IO_write_end;
        v13 = IO_write_base + 1;
        if ( !v12 )
        {
          --a3;
          a2->_IO_write_base = v13;
          continue;
        }
        v19 = _fgetc_unlocked(a2);
      }
      else
      {
        v19 = fgetc(a2);
      }
      if ( v19 == -1 )
        break;
      --a3;
    }
    v14 = 404;
    v15 = stream;
    v16 = (const char *)a4;
    v17 = a5;
    goto LABEL_14;
  }
  config_get("seamless_roaming_flag");
  for ( i = SOAPActions; ; i += 2 )
  {
    if ( !*i )
      goto LABEL_6;
    if ( !dni_strcmp(*i, a4) )
      break;
  }
  arp_mac(a6, soap_login_mac, v27);
  soap_login_agent = (int)getenv("HTTP_USER_AGENT");
  if ( !dni_strcmp(a6, "127.0.0.1")
    || !config_invmatch("lan_ipaddr", a6, v21)
    || !strcmp(a5, "SOAPLogin")
    || soap_security_auth() )
  {
    j = i[1];
    goto LABEL_27;
  }
  v26 = soap_auth(a2, a3, a6, (int)a5, a4);
  if ( v26 == -1 )
  {
    v15 = stream;
    v16 = (const char *)a4;
    v17 = a5;
    v14 = 401;
    goto LABEL_14;
  }
  if ( v26 == 1 )
  {
    v15 = stream;
    v16 = (const char *)a4;
    v17 = a5;
    v14 = 0;
LABEL_14:
    SendSoapRespCode(v15, v16, v17, v14);
    return _stack_chk_guard;
  }
  for ( j = i[1]; ; j += 12 )
  {
LABEL_27:
    if ( !*(_DWORD *)j )
      goto LABEL_6;
    if ( !dni_strcmp(*(_DWORD *)j, a5) )
      break;
  }
  v23 = 0;
  if ( !*((_DWORD *)j + 1) )
    v23 = ParseSoapItems(a2, a3);
  v24 = 1;
  if ( strncasecmp(a5, "Set", 3u)
    && strncasecmp(a5, "Delete", 6u)
    && strncasecmp(a5, "Enable", 6u)
    && strncasecmp(a5, "Update", 6u)
    && strncasecmp(a5, "Add", 3u) )
  {
    v24 = strncasecmp(a5, "Edit", 4u) == 0;
  }
  (*((void (__fastcall **)(FILE *, unsigned int, void *))j + 2))(stream, a3, v23);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("is_set_api(%d) config_state(%d)");
  if ( config_state != 1 && v24 )
  {
    config_commit(v25);
    soap_action();
  }
  return _stack_chk_guard;
}
