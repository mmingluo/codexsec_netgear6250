/*
 * func-name: sub_29A54
 * func-address: 0x29a54
 * callers: none
 * callees: 0x15f10, 0x38a40, 0x50630, 0x50860, 0xfe02c, 0xfe03c, 0xfe064, 0xfe07c, 0xfe120, 0xfe168, 0xfe178, 0xfe188, 0xfe1a0, 0xfe1ac, 0xfe1b0, 0xfe1b4, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_29A54(FILE *stream)
{
  int v1; // $s3
  FILE *v3; // $s1
  int v4; // $s4
  const char *v5; // $v0
  int v6; // $s0
  time_t v7; // $s3
  char *IO_write_base; // $v0
  int v9; // $s0
  char *v10; // $v0
  int v11; // $v0
  int v13; // $s0
  int v14; // $v0
  _BYTE v15[60]; // [sp+18h] [-4A8h] BYREF
  int v16; // [sp+54h] [-46Ch]
  char s[1024]; // [sp+BCh] [-404h] BYREF

  v1 = 0;
  config_backup("/tmp/soap-config.lrp");
  Base64Encode("/tmp/soap-config.lrp", "/tmp/soap-base64.cfg");
  if ( stat64("/tmp/soap-base64.cfg", v15) || (v1 = v16) == 0 )
  {
    v13 = 401;
    v3 = 0;
  }
  else
  {
    v13 = 401;
    v14 = fopen64("/tmp/soap-base64.cfg", "r");
    v3 = (FILE *)v14;
    if ( v14 )
      v13 = 0;
    else
      v1 = 0;
  }
  v4 = dni_strlen(aXmlVersion10En_0);
  v6 = v1
     + snprintf(
         s,
         0x400u,
         "</NewConfigFile></m:GetConfigInfoResponse>\r\n"
         "<ResponseCode>%03d</ResponseCode>\r\n"
         "</SOAP-ENV:Body>\r\n"
         "</SOAP-ENV:Envelope>\r\n",
         v13);
  v5 = lang_charset();
  fprintf(
    stream,
    "HTTP/1.0 200 OK\r\n"
    "Content-Length: %d\r\n"
    "Content-Type: text/xml; charset=\"%s\"\r\n"
    "Server: Linux/2.6.15 uhttpd/1.0.0 soap/1.0\r\n"
    "\r\n",
    v6 + v4,
    v5);
  fputs(aXmlVersion10En_0, stream);
  if ( v3 )
  {
    v7 = time(0);
    while ( 1 )
    {
      if ( v3->_lock )
      {
        IO_write_base = v3->_IO_write_base;
        if ( IO_write_base < v3->_IO_write_end )
        {
          v9 = (unsigned __int8)*IO_write_base;
          v3->_IO_write_base = IO_write_base + 1;
          goto LABEL_10;
        }
        v11 = _fgetc_unlocked(v3);
      }
      else
      {
        v11 = fgetc(v3);
      }
      v9 = v11;
      if ( v11 == -1 )
      {
        fclose(v3);
        break;
      }
LABEL_10:
      if ( time(0) - v7 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v7 = time(0);
      }
      if ( stream->_lock )
      {
        v10 = stream->_IO_write_base;
        if ( v10 < stream->_IO_buf_base )
        {
          *v10 = v9;
          stream->_IO_write_base = v10 + 1;
        }
        else
        {
          _fputc_unlocked(v9, stream);
        }
      }
      else
      {
        fputc(v9, stream);
      }
    }
  }
  fputs(s, stream);
  fflush(stream);
  unlink("/tmp/soap-config.lrp");
  unlink("/tmp/soap-base64.cfg");
  return _stack_chk_guard;
}
