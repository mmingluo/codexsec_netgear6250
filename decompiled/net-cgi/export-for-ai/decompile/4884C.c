/*
 * func-name: sub_4884C
 * func-address: 0x4884c
 * callers: none
 * callees: 0x507dc, 0x508dc, 0xfe138, 0xfe14c, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall sub_4884C(FILE *stream)
{
  char *v2; // $s1
  char *v3; // $v0
  char v5[8]; // [sp+1Ch] [-88h] BYREF
  _BYTE v6[120]; // [sp+24h] [-80h] BYREF

  v2 = getenv("HTTP_COOKIE");
  fprintf(stream, "var tnc_request_flag=\"%d\";\n", 1);
  if ( v2 && dni_strstr(v2, "session=") )
  {
    v3 = strtok(v2, ";");
    dni_strlcpy(v5, v3, 128);
    dni_strlcpy(v5, v6, 128);
    fprintf(stream, "var sess=\"A%s\";", v5);
  }
  else
  {
    fputs("var sess=\"\";", stream);
  }
  return _stack_chk_guard;
}
