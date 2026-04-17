/*
 * func-name: soap_auth
 * func-address: 0x35150
 * callers: 0x384b0
 * callees: 0x218b8, 0x21be0, 0x28744, 0x34a48, 0x34dc4, 0x34f00, 0x35064, 0x37400, 0x501f0, 0x50630, 0x5078c, 0x50834, 0x50884, 0xfdf80, 0xfe008, 0xfe078, 0xfe12c, 0xfe168, 0xfe1d0
 */

int __fastcall soap_auth(FILE *a1, unsigned int a2, char *a3, int a4, int a5)
{
  int v9; // $s6
  int v10; // $s0
  const char *v11; // $s1
  _DWORD *v12; // $fp
  _BOOL4 v13; // $s5
  int v14; // $s3
  int v15; // $a2
  int v16; // $a2
  int v17; // $a0
  const char *v19; // $v0
  int v20; // $a2
  char *v21; // $v0
  char v22[128]; // [sp+2Ch] [-C4h] BYREF
  char v23[32]; // [sp+ACh] [-44h] BYREF
  _BYTE v24[32]; // [sp+CCh] [-24h] BYREF

  arp_mac(a3, v23, v24);
  v9 = allowed_mac(v23);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[%s][%s] soap_auth MAC[%s], have_auth = %d\n");
  if ( !dni_strncmp(a4, "Authenticate", 12) && !dni_strcmp(a5, "ConfigSync") )
  {
    v10 = 1;
    v11 = "new";
    goto LABEL_6;
  }
  if ( !dni_strncmp(a4, "Authenticate", 12) && !dni_strcmp(a5, "ParentalControl") )
  {
    v10 = config_invmatch("soap_auth_method", "new", v20) != 0;
    v11 = "old";
LABEL_6:
    if ( !v9 )
      goto LABEL_7;
    goto LABEL_23;
  }
  v10 = 0;
  v11 = 0;
  if ( !v9 )
  {
LABEL_7:
    if ( !v10 )
    {
      v10 = -1;
      auth_sign = 0;
      return v10;
    }
    goto LABEL_8;
  }
LABEL_23:
  v19 = (const char *)config_get("soap_last_access");
  last_access = atol(v19);
  if ( !v10 )
  {
    auth_sign = 1;
    last_access = uptime();
    return v10;
  }
LABEL_8:
  v12 = ParseSoapItems(a1, a2);
  if ( dni_strcmp(v11, "new") )
  {
    v13 = 0;
    v14 = -1;
  }
  else
  {
    v14 = parse_extender_auth(v12, (int)a3);
    v13 = v14 != 0;
  }
  if ( dni_strcmp(v11, "new") )
  {
    if ( !v13 )
      goto LABEL_13;
  }
  else if ( !v13 )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("-------parse new auth success.");
    config_set("soap_auth_method", "new");
    goto LABEL_13;
  }
  if ( !dni_strcmp(v11, "new") && config_invmatch("soap_auth_method", "new", v15) )
  {
    v10 = 2;
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("-------support old auth, new auth failed, skip update mac/agnet file.");
    return v10;
  }
LABEL_13:
  if ( dni_strcmp(v11, "old") || !config_invmatch("soap_auth_method", "new", v16) )
  {
    if ( v13 )
    {
LABEL_33:
      if ( v9 )
      {
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("---------delete mac--------");
        dni_snprintf(v22, 128, "'/%s/d'", v23);
        dni_system("/dev/console", 0, "/bin/sed", "-i", v22);
      }
      v10 = 2;
      auth_sign = 0;
      if ( v14 != 0x192 )
        return -1;
      return v10;
    }
  }
  else
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("-------parse old auth.");
    v14 = parse_soap_auth(v12, a3);
    if ( v14 )
    {
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("-------old auth failed.");
      goto LABEL_33;
    }
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("-------old auth success.");
    config_set("soap_auth_method", "old");
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("Add mac [%s] AUTH OK\n");
  auth_sign = 1;
  if ( !v9 )
  {
    v21 = str_replace_n((int)v23);
    dni_system("/tmp/soap_last_mac", 2, "/bin/echo", v21, 0);
  }
  v10 = 1;
  soap_block_delete(v17);
  return v10;
}
