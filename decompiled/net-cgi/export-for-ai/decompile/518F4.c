/*
 * func-name: sub_518F4
 * func-address: 0x518f4
 * callers: none
 * callees: 0x50630, 0x5078c, 0xfe068, 0xfe0bc, 0xfe118, 0xfe140, 0xfe14c, 0xfe164, 0xfe168, 0xfe1fc
 */

int __fastcall sub_518F4(const char *a1)
{
  __pid_t v2; // $s3
  FILE *v3; // $s1
  char *v4; // $v0
  char *v5; // $a0
  int i; // $s0
  int v7; // $v0
  char s[256]; // [sp+24h] [-184h] BYREF
  char command[128]; // [sp+124h] [-84h] BYREF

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
    for ( i = 0; v5; v5 = strtok(0, " \t\n") )
    {
      ++i;
      v7 = atoi(v5);
      _nprintf("[show pid]%d: process(%s) pid(%d) (cur_pid: %d)", i, a1, v7, v2);
    }
    pclose(v3);
  }
  return _stack_chk_guard;
}
