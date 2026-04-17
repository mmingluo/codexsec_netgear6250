/*
 * func-name: sub_3CA84
 * func-address: 0x3ca84
 * callers: none
 * callees: 0x152d8, 0xfe188, 0xfe1b4
 */

void __fastcall sub_3CA84(FILE *stream, int a2)
{
  const char *v3; // $a2
  const char *timestamp; // $v0
  const char *v6; // $s2

  v3 = *(const char **)a2;
  if ( *(_DWORD *)a2 && *(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) )
  {
    if ( *v3 )
      fprintf(stream, "<body onLoad=\"loadhelp('%s');\" bgcolor=\"#ffffff\">\n", v3);
    else
      fputs("<body bgcolor=\"#ffffff\">\n", stream);
    v6 = *(const char **)(a2 + 4);
    timestamp = get_timestamp(*(_DWORD *)(a2 + 8));
    fprintf(stream, "<form method=\"post\" action=\"/func.cgi?/%s timestamp=%s\">\n", v6, timestamp);
    fprintf(stream, "<input type=\"hidden\" name=\"submit_flag\" value=\"%s\">\n", *(const char **)(a2 + 8));
  }
}
