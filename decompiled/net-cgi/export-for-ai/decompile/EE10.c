/*
 * func-name: do_auth_check
 * func-address: 0xee10
 * callers: 0xf2bc
 * callees: 0xc4fc, 0xc6c8, 0xcbb4, 0x174a0, 0x18200, 0x182c8, 0x18688, 0x21b0c, 0x50630, 0x508dc, 0x511bc, 0x51278, 0x51338, 0xfe008, 0xfe03c, 0xfe064, 0xfe078, 0xfe138, 0xfe148, 0xfe1a0, 0xfe1b4, 0xfe208, 0xfe220
 */

int __fastcall do_auth_check(int a1, int (*a2)(), int a3, char *a4, FILE *a5, FILE *stream, int a7)
{
  int (*v7)(); // $t9
  int v10; // $s6
  time_t v11; // $s3
  int v12; // $s0
  char *IO_write_base; // $v0
  bool v14; // dc
  char *v15; // $v0
  int v16; // $s3
  char *v17; // $v0
  char *v18; // $v0
  _IO_lock_t *lock; // $v0
  char *v20; // $v0
  char *v21; // $v0
  int v22; // $v1
  int v24; // $v0
  int updated; // $v0
  char *v26; // $s0
  int v27; // $a2
  int v28; // $v0
  char *v29; // $s0

  v7 = do_auth;
  if ( a2 )
    v7 = a2;
  v10 = ((int (__fastcall *)(int))v7)(a3);
  if ( v10 == 1 )
  {
    writew("/tmp/AUTH_no_need_auth", 1);
    updated = update_login(a4);
    v22 = 1;
    if ( updated != 1 )
      return v22;
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("AUTH TIMEOUT!");
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("auth:%s");
    v26 = (char *)cat_file("/tmp/cookie");
    reset_login();
    if ( !config_invmatch("disable_pwd", "1", v27) )
    {
      echo_set(v26);
      return 1;
    }
    goto LABEL_29;
  }
  if ( readw() == 1 && a3 )
    login_auth_failure(a4);
  writew("/tmp/AUTH_no_need_auth", 1);
  v11 = time(0);
  v12 = a7;
  while ( v12 )
  {
    if ( time(0) - v11 >= 6 )
    {
      _nprintf("getc time> 5 seconds in %s %d\n");
      v11 = time(0);
    }
    if ( stream->_lock )
    {
      IO_write_base = stream->_IO_write_base;
      v14 = IO_write_base >= stream->_IO_write_end;
      v15 = IO_write_base + 1;
      if ( !v14 )
      {
        --v12;
        stream->_IO_write_base = v15;
        continue;
      }
      v24 = _fgetc_unlocked(stream);
    }
    else
    {
      v24 = fgetc(stream);
    }
    if ( v24 == -1 )
      break;
    --v12;
  }
  v16 = fileno(stream);
  if ( fcntl64(v16, 3) != -1 && fcntl64(v16, 4) != -1 )
  {
    if ( stream->_lock )
    {
      v17 = stream->_IO_write_base;
      v14 = v17 >= stream->_IO_write_end;
      v18 = v17 + 1;
      if ( !v14 )
      {
        stream->_IO_write_base = v18;
        lock = stream->_lock;
        goto LABEL_17;
      }
      v28 = _fgetc_unlocked(stream);
    }
    else
    {
      v28 = fgetc(stream);
    }
    if ( v28 == -1 )
    {
LABEL_20:
      fcntl64(v16, 4);
      goto LABEL_21;
    }
    lock = stream->_lock;
LABEL_17:
    if ( lock )
    {
      v20 = stream->_IO_write_base;
      v14 = v20 >= stream->_IO_write_end;
      v21 = v20 + 1;
      if ( v14 )
        _fgetc_unlocked(stream);
      else
        stream->_IO_write_base = v21;
    }
    else
    {
      fgetc(stream);
    }
    goto LABEL_20;
  }
LABEL_21:
  if ( update_login(a4) != 2 )
  {
    send_login(a5, v10);
    return 0;
  }
  if ( dni_strstr(a1, "change_user.html") )
  {
LABEL_29:
    sub_C6C8(a5);
    return 0;
  }
  v29 = getenv("X_REQUESTED_WITH");
  send_headers(a5, 200, "OK", 0, "text/html");
  if ( v29 && v29 == "XMLHttpRequest" )
    fputs("{ \"multi\": \"1\" }", a5);
  else
    do_asp("multi_login.html", a5);
  fflush(a5);
  return 0;
}
