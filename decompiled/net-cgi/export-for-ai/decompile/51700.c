/*
 * func-name: sub_51700
 * func-address: 0x51700
 * callers: none
 * callees: 0x50630, 0x5078c, 0xfdff4, 0xfe068, 0xfe0bc, 0xfe118, 0xfe140, 0xfe14c, 0xfe164, 0xfe168, 0xfe1fc
 */

int __fastcall sub_51700(const char *a1)
{
  __pid_t v2; // $s3
  FILE *v3; // $s1
  char *v4; // $v0
  char *v5; // $a0
  int v6; // $v0
  __pid_t v7; // $s0
  char s[256]; // [sp+1Ch] [-184h] BYREF
  char command[128]; // [sp+11Ch] [-84h] BYREF

  memset(s, 0, sizeof(s));
  memset(command, 0, sizeof(command));
  v2 = getpid();
  dni_snprintf(command, 0x80u, "pidof %s", a1);
  v3 = popen(command, "r");
  if ( v3 )
  {
    memset(s, 0, sizeof(s));
    v4 = fgets(s, 256, v3);
    v5 = 0;
    if ( v4 )
      v5 = strtok(s, " \t\n");
    for ( ; v5; v5 = strtok(0, " \t\n") )
    {
      v6 = atoi(v5);
      v7 = v6;
      if ( v6 && v6 != v2 )
      {
        _nprintf(">> kill process(%s) of pid %d (cur_pid: %d)", a1, v6, v2);
        kill(v7, 15);
      }
    }
    pclose(v3);
  }
  return _stack_chk_guard;
}
