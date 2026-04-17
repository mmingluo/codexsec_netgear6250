/*
 * func-name: _ftext
 * func-address: 0xaa80
 * callers: 0xb130
 * callees: 0xf2bc, 0x10f10, 0x12be8, 0x12c08, 0x22b60, 0x50630, 0x507dc, 0x511bc, 0xfdfa0, 0xfe008, 0xfe094, 0xfe0ec, 0xfe12c, 0xfe138, 0xfe178, 0xfe1c8, 0xfe234, 0xfe238
 */

int __fastcall ftext(int argc, const char **argv, const char **envp)
{
  int v5; // $a2
  int v6; // $a2
  char *v7; // $v0
  char *v8; // $v0
  char *v9; // $v0
  char *v10; // $v0
  char *v11; // $v0
  char *v12; // $v0
  char *v13; // $v0
  char *v14; // $v0
  char *v15; // $v0
  int v16; // $s2
  int v17; // $s1
  int v18; // $s0
  int v19; // $v0
  int v20; // $a2
  int v21; // $v0
  int v22; // $v0
  int v23; // $v0
  int v24; // $v0
  int v25; // $v0
  int v26; // $v0
  int v27; // $v0
  int v28; // $v0
  int v29; // $s0
  char *v31; // $s0
  char *v32; // $s2
  char *v33; // $s1
  char *v34; // $a0
  char *v35; // $a0
  const char *serial_number; // $v0
  _BYTE v37[164]; // [sp+20h] [-A8h] BYREF
  int longind; // [sp+C4h] [-4h] BYREF

  if ( config_invmatch("cgi_upg_mod", "", envp)
    && config_invmatch("cgi_ctl_mod", "", v5)
    && config_invmatch("cgi_mode_1", "", v6)
    && config_invmatch("cgi_an_mode_1", "", v20) )
  {
    v21 = config_get("cgi_module_id");
    dni_strlcpy(&host_name, v21, 32);
    v22 = config_get("cgi_ctl_mod");
    dni_strlcpy(&ctl_mod, v22, 32);
    v23 = config_get("cgi_upg_mod");
    dni_strlcpy(&upg_mod, v23, 32);
    v24 = config_get("cgi_mode_1");
    dni_strlcpy(&mode_1, v24, 8);
    v25 = config_get("cgi_mode_2");
    dni_strlcpy(&mode_2, v25, 8);
    v26 = config_get("cgi_mode_3");
    dni_strlcpy(&mode_3, v26, 8);
    v27 = config_get("cgi_an_mode_1");
    dni_strlcpy(&an_mode_1, v27, 8);
    v28 = config_get("cgi_an_mode_2");
    dni_strlcpy(&an_mode_2, v28, 8);
    v15 = (char *)config_get("cgi_an_mode_3");
  }
  else
  {
    v7 = getenv("ENV_MODULE_ID");
    dni_strlcpy(&host_name, v7, 32);
    v8 = getenv("ENV_CTL_MOD");
    dni_strlcpy(&ctl_mod, v8, 32);
    v9 = getenv("ENV_UPG_MOD");
    dni_strlcpy(&upg_mod, v9, 32);
    v10 = getenv("ENV_MODE_1");
    dni_strlcpy(&mode_1, v10, 8);
    v11 = getenv("ENV_MODE_2");
    dni_strlcpy(&mode_2, v11, 8);
    v12 = getenv("ENV_MODE_3");
    dni_strlcpy(&mode_3, v12, 8);
    v13 = getenv("ENV_AN_MODE_1");
    dni_strlcpy(&an_mode_1, v13, 8);
    v14 = getenv("ENV_AN_MODE_2");
    dni_strlcpy(&an_mode_2, v14, 8);
    v15 = getenv("ENV_AN_MODE_3");
  }
  v16 = 0;
  v17 = 0;
  dni_strlcpy(&an_mode_3, v15, 8);
  v18 = 0;
  while ( 1 )
  {
    longind = 0;
    v19 = getopt_long(argc, (char *const *)argv, "csih", (const struct option *)&off_7D020, &longind);
    if ( v19 == -1 )
      break;
    if ( v19 == 105 )
    {
      v16 = 1;
    }
    else if ( v19 == 115 )
    {
      v17 = 1;
    }
    else
    {
      if ( v19 != 99 )
      {
        _nprintf(
          "Usage: net-cgi [OPTIONS]\n"
          "\n"
          "-c  --auto_upgrade_check\tcheck new firmware on Internet\n"
          "-s  --get_serial_number\tshow serial number \n"
          "-i  --important_check           Check firmware and upgrade automatically if found important patches \n"
          "-h  --help\t\t\tDisplay this help list\n");
        exit(0);
      }
      v18 = 1;
    }
  }
  if ( v18 )
  {
    v29 = 0;
    _nprintf("FW checking ...");
    func_auto_detwan();
    return v29;
  }
  if ( v17 )
  {
    v29 = 0;
    serial_number = (const char *)get_serial_number(&loc_50000);
    printf("%s", serial_number);
    return v29;
  }
  if ( v16 )
  {
    v29 = 0;
    if ( config_match("agree_auto_up_TC", "1") )
    {
      _nprintf("FW checking once a week... DUT will upgrade automatically if found important patches.");
      func_important_upgrade();
    }
    return v29;
  }
  v31 = getenv("SCRIPT_FILENAME");
  if ( !v31 )
  {
    v35 = "No FILE name!";
LABEL_28:
    v29 = -1;
    _nprintf(v35);
    return v29;
  }
  v32 = getenv("QUERY_STRING");
  v33 = getenv("REQUEST_METHOD");
  if ( !v33 )
  {
    v35 = "No Request Method!";
    goto LABEL_28;
  }
  if ( stat64("/tmp/language_table_have_init", v37) )
  {
    writew("/tmp/lang_status", 4);
    system("echo '1' > /tmp/language_table_have_init");
  }
  init_lang_table();
  v34 = v31;
  v29 = 0;
  handle_http_request(v34, v32, v33, stdout, stdin);
  free(&mode_1);
  free(&mode_2);
  free(&mode_3);
  free(&an_mode_1);
  free(&an_mode_2);
  free(&an_mode_3);
  return v29;
}
