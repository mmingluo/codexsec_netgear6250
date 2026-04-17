/*
 * func-name: sub_35A18
 * func-address: 0x35a18
 * callers: 0x36ae0, 0x36cd0, 0x36df4
 * callees: 0x357dc, 0x35820, 0x50630, 0xfe02c, 0xfe188, 0xfe1f8
 */

int __fastcall sub_35A18(int *a1)
{
  FILE *v2; // $s1
  int v3; // $s0
  int v4; // $s4
  int *v5; // $s3
  int v6; // $s5
  int v7; // $a3

  soap_session_lock4write((int)"/tmp/soap_sessions.lock");
  v2 = (FILE *)fopen64("/tmp/soap_sessions", "w");
  if ( v2 )
  {
    v3 = 0;
    v4 = 0;
    v5 = a1;
    while ( v4 < *a1 )
    {
      if ( v5[1] == 1 )
      {
        ++v3;
        v6 = 180 * v4;
        fprintf(v2, "idle%d=%d;\n", v3, v5[2]);
        ++v4;
        fprintf(v2, "agent%d=%s;\n", v3, (const char *)&a1[v6 + 3]);
        fprintf(v2, "mac%d=%s;\n", v3, (const char *)&a1[v6 + 19] + 1);
        fprintf(v2, "token%d=%s;\n", v3, (const char *)&a1[v6 + 51] + 2);
        v7 = v5[180];
        v5 += 180;
        fprintf(v2, "expire%d=%d;\n", v3, v7);
      }
      else
      {
        ++v4;
        v5 += 180;
      }
    }
    fprintf(v2, "num=%d;\n", v3);
    *a1 = v3;
    fclose(v2);
    soap_session_unlock((int)"/tmp/soap_sessions.lock");
    return 1;
  }
  else
  {
    _nprintf("net-cgi--------------jwt open session file failed!\n");
    return 0;
  }
}
