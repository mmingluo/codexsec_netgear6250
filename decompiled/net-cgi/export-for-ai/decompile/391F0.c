/*
 * func-name: check_process_running
 * func-address: 0x391f0
 * callers: 0x39380, 0x3972c, 0x39d38
 * callees: 0x50630, 0x5078c, 0x507c4, 0x50834, 0x508dc, 0x51128, 0xfe078, 0xfe164, 0xfe168
 */

int __fastcall check_process_running(const char *a1)
{
  int v2; // $s0
  FILE *v3; // $a0
  FILE *v5; // $a0
  _BYTE v6[512]; // [sp+1Ch] [-288h] BYREF
  _BYTE v7[128]; // [sp+21Ch] [-88h] BYREF

  dni_snprintf(v7, 128, "ps | grep %s | grep -v grep", a1);
  v2 = dni_popen(v7, "r");
  if ( v2 )
  {
    do
    {
      if ( !dni_fgets(v6, 512, v2) )
      {
        v5 = (FILE *)v2;
        v2 = 0;
        pclose(v5);
        return v2;
      }
    }
    while ( (!dni_strstr(v6, "www.speedtest.net") || dni_strcmp(a1, "ookla")) && !dni_strstr(v6, a1) );
    v3 = (FILE *)v2;
    v2 = 1;
    pclose(v3);
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("[check_process_running] cmd(%s) > 1");
  }
  return v2;
}
