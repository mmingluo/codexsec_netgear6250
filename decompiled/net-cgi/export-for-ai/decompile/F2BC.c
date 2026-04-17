/*
 * func-name: handle_http_request
 * func-address: 0xf2bc
 * callers: 0xaa80
 * callees: 0xc4fc, 0xc808, 0xed54, 0xee10, 0x10a9c, 0x21420, 0x218b8, 0x384b0, 0x50630, 0x5078c, 0x507c4, 0x507dc, 0x50834, 0x50860, 0x508b0, 0x508dc, 0x50934, 0x51338, 0xfdf80, 0xfdfa0, 0xfdfe4, 0xfe008, 0xfe02c, 0xfe064, 0xfe078, 0xfe0a4, 0xfe0ac, 0xfe138, 0xfe140, 0xfe148, 0xfe168, 0xfe178, 0xfe1a0, 0xfe1b4, 0xfe1f8, 0xfe208, 0xfe220
 */

int __fastcall handle_http_request(const char *a1, const char *a2, int a3, FILE *a4, FILE *stream)
{
  FILE *v9; // $s0
  FILE *v10; // $s3
  char *v11; // $v0
  char *v12; // $v0
  char *v13; // $s3
  char *v14; // $s0
  char *v15; // $s0
  int v16; // $v0
  _BYTE *i; // $v0
  _BYTE *j; // $v0
  _BYTE *k; // $v1
  int v20; // $a0
  int v21; // $fp
  int lang; // $s0
  const char *v24; // $v0
  int v25; // $v0
  int v26; // $a2
  _BYTE *v27; // $v0
  int v28; // $a0
  int v29; // $v1
  char *v30; // $a3
  int v31; // $a0
  char **m; // $s3
  char *v33; // $v0
  const char *v34; // $s0
  const char *v35; // $v0
  int v36; // $a2
  char *v37; // $t9
  int v38; // $v0
  char *IO_write_base; // $v0
  bool v40; // dc
  char *v41; // $v0
  _IO_lock_t *lock; // $v0
  char *v43; // $v0
  char *v44; // $v0
  _BYTE *v45; // $v0
  const char *v46; // $s0
  const char *v47; // $v0
  int v48; // $a2
  char *v49; // $t9
  const char *v50; // $s0
  const char *v51; // $v0
  int v52; // $v0
  _BYTE *v53; // $v0
  int v54; // $s1
  const char *v55; // [sp+10h] [-230h]
  int v56; // [sp+30h] [-210h]
  char *v57; // [sp+34h] [-20Ch]
  char v58[164]; // [sp+38h] [-208h] BYREF
  char resolved[128]; // [sp+DCh] [-164h] BYREF
  char name[128]; // [sp+15Ch] [-E4h] BYREF
  _BYTE v61[32]; // [sp+1DCh] [-64h] BYREF
  char v62[32]; // [sp+1FCh] [-44h] BYREF
  _BYTE s[32]; // [sp+21Ch] [-24h] BYREF

  memset(s, 0, sizeof(s));
  if ( config_match("wl_conf_mode", "2") )
  {
    v9 = (FILE *)fopen64("/tmp/link_status", "r");
    v10 = (FILE *)fopen64("/tmp/link_status_5g", "r");
  }
  else
  {
    v10 = 0;
    v9 = (FILE *)fopen64("/tmp/ip_status", "r");
  }
  if ( v9 )
  {
    dni_fgets(s, 32, v9);
    fclose(v9);
    if ( s[0] == 49 )
    {
      link_status = 1;
      config_set("dns_hijack", "0");
      echo_set("0");
    }
  }
  if ( v10 )
  {
    dni_fgets(s, 32, v10);
    fclose(v10);
    if ( s[0] == 49 )
    {
      link_status = 1;
      config_set("dns_hijack", "0");
      echo_set("0");
    }
  }
  if ( config_match("soap_config_state", "1") )
    config_state = 1;
  if ( config_match("setup_wizard_tag", "1") )
    wizard_state = 1;
  byte_FCCBF = 0;
  accept_lang = 0;
  v57 = getenv("HTTP_COOKIE");
  v11 = getenv("CONTENT_LENGTH");
  v56 = 0;
  if ( v11 )
    v56 = dni_atoi(v11);
  v12 = getenv("HTTP_ACCEPT_LANGUAGE");
  if ( v12 )
    dni_strlcpy(&accept_lang, v12, 128);
  v13 = getenv("HTTP_HOST");
  remote_addr = (int)getenv("REMOTE_ADDR");
  if ( !remote_addr )
    return _stack_chk_guard;
  if ( !config_match("hijack_process", "3") )
  {
    arp_mac(remote_addr, v61, v62);
    config_set("wan_remote_mac", v61);
    if ( config_match("quick_fastlane_dev", "") )
      config_set("quick_fastlane_dev", v61);
  }
  v14 = getenv("SOAP_ACTION");
  if ( v14 || (v14 = getenv("HTTP_SOAPACTION")) != 0 )
  {
    v15 = &v14[strspn(v14, " \t")];
    dni_strlen(v15);
    v16 = dni_strstr(v15, ":service:");
    if ( v16 )
    {
      for ( i = (_BYTE *)(v16 + 9); *i != 58; ++i )
      {
        if ( !*i )
          goto LABEL_39;
      }
      *i = 0;
      for ( j = i + 1; *j != 35; ++j )
      {
        if ( !*j )
          goto LABEL_39;
      }
      for ( k = j + 1; ; ++k )
      {
        v20 = (char)*k;
        if ( v20 == 34 )
          break;
        if ( v20 == 13 )
        {
          *k = 0;
          goto LABEL_39;
        }
        if ( v20 == 10 )
        {
          *k = 0;
          goto LABEL_39;
        }
        if ( !*k )
        {
          *k = 0;
          goto LABEL_39;
        }
      }
      *k = 0;
    }
LABEL_39:
    v21 = 1;
  }
  else
  {
    v21 = 0;
  }
  if ( dni_strcasecmp(a3, "GET")
    && dni_strcasecmp(a3, "POST")
    && (!dni_strstr(v13, "mywifiext.local") || dni_strcasecmp(a3, "HEAD")) )
  {
    lang = get_lang("not_implemented");
    v24 = (const char *)get_lang("method_not_implemented");
    v55 = (const char *)lang;
LABEL_51:
    send_error(a4, 501, "Not Implemented", 0, v55, v24);
    return _stack_chk_guard;
  }
  if ( v21 )
  {
    ExecuteSoapAction(a4, (char *)stream, v56);
    return _stack_chk_guard;
  }
  if ( !dni_strstr(a1, "ncsi.txt") || !dni_strstr(v13, "www.msftncsi.com") )
  {
    if ( !dni_strstr(v13, "mywifiext.net")
      && !dni_strstr(v13, "mywifiext.com")
      && Is_domain_name(v13) == 1
      && !is_ipv6_domain(v13) )
    {
      a1 = "/www/change_domain2.html";
    }
    v25 = dni_strlen(a1);
    if ( !*a1 || a1[v25 - 1] == 47 )
    {
      if ( dni_strstr(v13, "mywifiext.net") || dni_strstr(v13, "mywifiext.com") || config_match("connect_ext_num", "1") )
        a1 = "start.htm";
      else
        a1 = "/www/list_extender_device.htm";
    }
    if ( (dni_strstr(v13, "mywifiext.net") || dni_strstr(v13, "mywifiext.com"))
      && !dni_strstr(a1, "css")
      && !dni_strstr(a1, "png") )
    {
      config_set("httphost", v13);
      if ( config_match("connect_ext_num", "1") )
        a1 = "/www/change_domain2.html";
      else
        a1 = "/www/list_extender_device.htm";
    }
    refresh_top = 0;
    refresh_url = 0;
    refresh_time = 0;
    memset(&tmp_cookie, 0, 0x20u);
    if ( a2 )
    {
      v27 = (_BYTE *)dni_strstr(a2, "%20timestamp=", v26);
      if ( v27 )
      {
        v28 = (char)v27[13];
        v29 = 0;
        *v27 = 0;
        if ( !v28 )
        {
          _nprintf("ERROR: timestamp is NULL!\n");
          return _stack_chk_guard;
        }
        v26 = 38;
        while ( 1 )
        {
          v31 = (char)v27[v29 + 13];
          if ( !v27[v29 + 13] || v31 == 38 )
            break;
          v30 = &timestamp[v29++];
          *v30 = v31;
        }
      }
      else
      {
        v53 = (_BYTE *)dni_strstr(a2, "&");
        v29 = 0;
        if ( v53 )
          *v53 = 0;
      }
      timestamp[v29] = 0;
    }
    else
    {
      timestamp[0] = 0;
    }
    for ( m = mime_handlers; ; m += 6 )
    {
      if ( !*m )
      {
        v50 = (const char *)get_lang("not_found");
        v51 = (const char *)get_lang("bad_file");
        send_error(a4, 404, "Not Found", 0, v50, v51);
        goto LABEL_120;
      }
      if ( dni_strstr(a1, *m, v26) )
        break;
    }
    if ( !dni_strcasecmp(a3, "post") && !m[3] )
    {
      v54 = get_lang("not_implemented");
      v24 = (const char *)get_lang("not_implemented");
      v55 = (const char *)v54;
      goto LABEL_51;
    }
    if ( dni_strcasecmp(a3, "post") )
    {
      v33 = m[5];
      goto LABEL_81;
    }
    if ( *a2 )
    {
      if ( *a2 == 47 )
      {
        v33 = m[5];
        goto LABEL_81;
      }
    }
    else
    {
      v33 = m[5];
LABEL_81:
      if ( v33
        && (!config_match("dns_hijack", "1")
         || !config_invmatch("have_registered", "1", v36)
         || !dni_strstr(a1, "hidden_") && !dni_strstr(a2, "hidden_"))
        && (!config_match("first_smart_setup", "0")
         || (!dni_strstr(a3, "POST") || !dni_strstr(a2, "ca_"))
         && (!dni_strstr(a3, "GET") || !dni_strstr(a1, "ca_") && !dni_strstr(a1, "setup_success.htm"))
         && !dni_strstr(a1, "check_password.aspx"))
        && !dni_strstr(a1, "register_loading.htm")
        && (!dni_strstr(a3, "POST") || !dni_strstr(a2, "new_extender_")) )
      {
        if ( config_match("dns_hijack", "0") && config_invmatch("hijack_process", "3", v48) )
          config_set("hijack_process", "3");
        if ( do_auth_check((int)a1, (int (*)())m[5], (int)v57, (char *)remote_addr, a4, stream, v56) )
        {
          if ( config_match("conn_flag", "1") )
          {
            a2 = "setup_success.htm";
            a1 = "/www/setup_success.htm";
          }
          if ( !access("/tmp/gui_debug", 0) )
            _nprintf("file:%s,query:%s");
          goto LABEL_86;
        }
        return _stack_chk_guard;
      }
LABEL_86:
      v37 = m[3];
      ts_flag = 0;
      if ( v37 )
      {
        ((void (__fastcall *)(const char *, FILE *, int))v37)(a1, stream, v56);
        a1 = a2;
        v38 = fileno(stream);
        if ( fcntl64(v38, 3) != -1 && fcntl64(stream, 4) != -1 )
        {
          if ( stream->_lock )
          {
            IO_write_base = stream->_IO_write_base;
            v40 = IO_write_base >= stream->_IO_write_end;
            v41 = IO_write_base + 1;
            if ( !v40 )
            {
              stream->_IO_write_base = v41;
              lock = stream->_lock;
LABEL_92:
              if ( lock )
              {
                v43 = stream->_IO_write_base;
                v40 = v43 >= stream->_IO_write_end;
                v44 = v43 + 1;
                if ( v40 )
                  _fgetc_unlocked(stream);
                else
                  stream->_IO_write_base = v44;
              }
              else
              {
                fgetc(stream);
              }
              goto LABEL_95;
            }
            v52 = _fgetc_unlocked(stream);
          }
          else
          {
            v52 = fgetc(stream);
          }
          if ( v52 != -1 )
          {
            lock = stream->_lock;
            goto LABEL_92;
          }
LABEL_95:
          fcntl64(stream, 4);
          a1 = a2;
        }
      }
      if ( ts_flag == 1 )
      {
        ts_flag = 0;
        fputs("{\"reload\": \"1\"}", a4);
        goto LABEL_120;
      }
      if ( http_code != (int *)&stru_190 )
      {
        if ( a1 && dni_strcmp(a1, "") && m[4] )
        {
          if ( dni_strstr(a1, "www") )
            dni_strlcpy(name, a1, 128);
          else
            dni_snprintf(name, 128, "/www/%s", a1);
          v45 = (_BYTE *)dni_strstr(name, "?");
          if ( v45 )
            *v45 = 0;
          if ( stat64(name, v58) == -1 || (realpath(name, resolved), !dni_strstr(resolved, "/www")) )
          {
            v46 = (const char *)get_lang("not_found");
            v47 = (const char *)get_lang("bad_file");
            send_error(a4, 404, "Not Found", 0, v46, v47);
            return _stack_chk_guard;
          }
        }
        send_headers(a4, 200, "OK", m[2], m[1]);
        v49 = m[4];
        if ( v49 )
          ((void (__fastcall *)(const char *, FILE *))v49)(a1, a4);
LABEL_120:
        fflush(a4);
        return _stack_chk_guard;
      }
      http_code = &dword_C8;
      config_uncommit();
    }
    v34 = (const char *)get_lang("error400");
    v35 = (const char *)get_lang("bad_file");
    send_error(a4, 400, "Bad Request", 0, v34, v35);
  }
  return _stack_chk_guard;
}
