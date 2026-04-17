/*
 * func-name: check_pingResult
 * func-address: 0x48984
 * callers: 0x48c50
 * callees: 0x50630, 0x5078c, 0x507c4, 0x507dc, 0x50860, 0x508dc, 0xfe02c, 0xfe168, 0xfe1e4, 0xfe1f8
 */

int __fastcall check_pingResult(char *s1)
{
  size_t v2; // $v0
  FILE *v3; // $s0
  FILE *v4; // $a0
  int v5; // $s0
  FILE *v7; // $s0
  FILE *v8; // $a0
  FILE *v9; // $s2
  _BYTE v10[256]; // [sp+1Ch] [-148h] BYREF
  _BYTE v11[64]; // [sp+11Ch] [-48h] BYREF

  v2 = dni_strlen("/tmp/");
  if ( strncmp(s1, "/tmp/", v2) )
    dni_strlcpy(v11, "/tmp/ping_error", 64);
  else
    dni_snprintf(v11, 64, "%s_error", s1);
  v3 = (FILE *)fopen64(v11, "r");
  if ( v3 )
  {
    while ( dni_fgets(v10, 256, v3) )
    {
      if ( dni_strstr(v10, "Unknown host")
        || dni_strstr(v10, "Network is unreachable")
        || dni_strstr(v10, "bad address") )
      {
        v4 = v3;
        v5 = -1;
        fclose(v4);
        return v5;
      }
    }
    fclose(v3);
  }
  v7 = (FILE *)fopen64("/tmp/ping_reso", "r");
  if ( v7 )
  {
    while ( dni_fgets(v10, 256, v7) )
    {
      if ( dni_strstr(v10, "data") )
      {
        v8 = v7;
        v5 = 1;
        fclose(v8);
        return v5;
      }
    }
    fclose(v7);
  }
  v9 = (FILE *)fopen64(s1, "r");
  if ( v9 )
  {
    while ( dni_fgets(v10, 256, v9) )
    {
      if ( dni_strstr(v10, "ttl") )
      {
        v5 = 1;
        goto LABEL_21;
      }
    }
    v5 = 0;
LABEL_21:
    fclose(v9);
  }
  else
  {
    v5 = 0;
    _nprintf("file %s can not be opened\n");
  }
  return v5;
}
