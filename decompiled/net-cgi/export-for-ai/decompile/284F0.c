/*
 * func-name: SendSoapResponse
 * func-address: 0x284f0
 * callers: 0x2862c, 0x2921c, 0x29308, 0x29484, 0x29630, 0x297e4, 0x299b8, 0x29d64, 0x2a050, 0x2a148, 0x2a334, 0x2aa84, 0x2ab4c, 0x2bc6c, 0x2c4c8, 0x2c600, 0x2cccc, 0x2cd5c, 0x2ce1c, 0x2d1fc, 0x2d9b0, 0x2daa8, 0x2dca0, 0x2dd34, 0x2df24, 0x2dfc8, 0x2e1ec, 0x2e344, 0x2e478, 0x2e87c, 0x2eef8, 0x2f424, 0x2f82c, 0x30000, 0x30304, 0x307a0, 0x308cc, 0x309f8, 0x30ac0, 0x31520, 0x31d14, 0x32138, 0x327a8, 0x33468, 0x33df0, 0x344d8, 0x39380, 0x39d38
 * callees: 0x50630, 0x50860, 0x51278, 0xfe078, 0xfe188, 0xfe1b4
 */

int __fastcall SendSoapResponse(FILE *stream, char *s)
{
  int v4; // $s0
  const char *v6; // $v0

  v4 = dni_strlen(s) + 252;
  if ( is_soap_login == 1 )
  {
    v6 = (const char *)cat_file("/tmp/jwt_local");
    fprintf(
      stream,
      "HTTP/1.0 200 OK\r\n"
      "Content-Length: %d\r\n"
      "Content-Type: text/xml; charset=\"UTF-8\"\r\n"
      "Server: Linux/2.6.15 uhttpd/1.0.0 soap/1.0\r\n"
      "Set-Cookie: jwt_local=%s\r\n"
      "\r\n",
      v4,
      v6);
  }
  else
  {
    fprintf(
      stream,
      "HTTP/1.0 200 OK\r\n"
      "Content-Length: %d\r\n"
      "Content-Type: text/xml; charset=\"UTF-8\"\r\n"
      "Server: Linux/2.6.15 uhttpd/1.0.0 soap/1.0\r\n"
      "\r\n",
      v4);
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[###SOAP Response###]\n %s\n");
  fputs(aXmlVersion10En, stream);
  fputs(s, stream);
  fputs(aSoapEnvBodySoa, stream);
  return fflush(stream);
}
