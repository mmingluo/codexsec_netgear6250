/*
 * func-name: dni_ping
 * func-address: 0x2510c
 * callers: 0x18e44, 0x48c50, 0x4e9f4
 * callees: 0x501f0, 0x50630, 0x5078c, 0x507c4, 0x507dc, 0x50860, 0x508dc, 0x5097c, 0x51278, 0xfe02c, 0xfe168, 0xfe1c8, 0xfe1e4, 0xfe1f8
 */

int __fastcall dni_ping(int a1, const char *a2, const char *a3, int a4)
{
  size_t v8; // $v0
  void *v9; // $s0
  char *v10; // $v0
  int v11; // $v0
  int v12; // $s0
  FILE *v14; // $s1
  char v15[256]; // [sp+34h] [-244h] BYREF
  char format[128]; // [sp+134h] [-144h] BYREF
  _BYTE v17[128]; // [sp+1B4h] [-C4h] BYREF
  char v18[64]; // [sp+234h] [-44h] BYREF

  v8 = dni_strlen("/tmp/");
  if ( strncmp(a3, "/tmp/", v8) )
    dni_strlcpy(v18, "/tmp/ping_error", 64);
  else
    dni_snprintf(v18, 64, "%s_error", a3);
  v9 = (void *)dni_itoa(a1);
  if ( a4 == 1 )
  {
    dni_snprintf(format, 128, "ping -c %d %s > %s 2> %s &", a1, a2, a3, v18);
    v10 = "1";
  }
  else
  {
    dni_snprintf(format, 128, "ping -c %d %s > %s 2> %s", a1, a2, a3, v18);
    v10 = "0";
  }
  dni_system(0, 0, "/usr/sbin/dni_ping", "ping", v10);
  free(v9);
  _nprintf(format);
  v11 = cat_file(v18);
  dni_strlcpy(v17, v11, 128);
  if ( dni_strstr(v17, "Unknown host") || dni_strstr(v17, "Network is unreachable") || dni_strstr(v17, "bad address") )
  {
    _nprintf("Cannot connect to %s");
    return 0;
  }
  v14 = (FILE *)fopen64("/tmp/ping_result", "r");
  if ( !v14 )
  {
    _nprintf("file /tmp/ping_result can not be opened\n");
    return 0;
  }
  while ( dni_fgets(v15, 256, v14) )
  {
    if ( dni_strstr(v15, "ttl") )
    {
      v12 = 1;
      goto LABEL_17;
    }
  }
  v12 = 0;
LABEL_17:
  fclose(v14);
  return v12;
}
