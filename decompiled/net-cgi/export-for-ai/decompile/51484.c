/*
 * func-name: sub_51484
 * func-address: 0x51484
 * callers: none
 * callees: 0x50630, 0x5078c, 0x508dc, 0x50934, 0xfdff4, 0xfe068, 0xfe0bc, 0xfe118, 0xfe140, 0xfe164, 0xfe168, 0xfe1fc
 */

int __fastcall sub_51484(const char *a1, const char *a2, int a3)
{
  __pid_t v6; // $s6
  FILE *v7; // $s0
  char *i; // $v0
  int v9; // $a0
  int v10; // $v1
  char *v11; // $a2
  int v12; // $s1
  __pid_t v13; // $s2
  char v15[256]; // [sp+24h] [-190h] BYREF
  char s[128]; // [sp+124h] [-90h] BYREF
  char nptr[16]; // [sp+1A4h] [-10h] BYREF

  memset(s, 0, sizeof(s));
  memset(v15, 0, sizeof(v15));
  v6 = getpid();
  dni_snprintf(s, 0x80u, "ps | grep %s | grep -v grep | grep -v 'sh -c' | grep -E 'S|R|D'", a1);
  v7 = popen(s, "r");
  if ( v7 )
  {
    while ( 1 )
    {
      if ( !fgets(v15, 256, v7) )
      {
        v12 = -1;
        goto LABEL_14;
      }
      if ( dni_strstr(v15, a2) )
      {
        for ( i = v15; ; ++i )
        {
          v9 = *i;
          if ( v9 != 32 )
            break;
        }
        v10 = 0;
        while ( v9 != 32 )
        {
          ++i;
          v11 = &nptr[v10++];
          *v11 = v9;
          v9 = *i;
        }
        nptr[v10] = 0;
        if ( dni_atoi(nptr) != v6 )
          break;
      }
    }
    pclose(v7);
    v12 = dni_atoi(nptr);
    if ( a3 == 1 )
    {
      v13 = atoi(nptr);
      _nprintf(">> kill process(%s %s) of pid %d", a1, a2, v13);
      kill(v13, 15);
    }
LABEL_14:
    pclose(v7);
  }
  else
  {
    v12 = -1;
  }
  _nprintf("## process(%s %s) is running?(%d) kill?(%d) cur_pid(%d)", a1, a2, v12, a3, v6);
  return v12;
}
