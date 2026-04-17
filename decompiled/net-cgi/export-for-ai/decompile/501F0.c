/*
 * func-name: dni_system
 * func-address: 0x501f0
 * callers: 0x1aa24, 0x1acc8, 0x1afa8, 0x1b424, 0x1c45c, 0x1cfe0, 0x1ec50, 0x204a0, 0x205b4, 0x22330, 0x22ec0, 0x230d4, 0x2510c, 0x27c90, 0x28270, 0x2b0c8, 0x2d1fc, 0x35150, 0x39380, 0x4bb98
 * callees: 0x50630, 0x50834, 0xfdf94, 0xfdfbc, 0xfdfd4, 0xfdfe8, 0xfe00c, 0xfe0a0, 0xfe140, 0xfe150, 0xfe18c, 0xfe19c, 0xfe1b0, 0xfe1cc, 0xfe1f4, 0xfe238
 */

int __fastcall dni_system(const char *a1, char a2, char *a3, int a4, int a5)
{
  __pid_t v5; // $v0
  __pid_t v6; // $s0
  int i; // $v0
  char **v8; // $v1
  char *v9; // $v1
  int v10; // $v0
  int v11; // $s0
  int v12; // $a0
  int v13; // $a1
  int *v15; // $v0
  int *v16; // $v0
  int *v17; // $v0
  char *v18; // $v0
  __sighandler_t handler; // [sp+18h] [-1A8h]
  __sighandler_t v20; // [sp+1Ch] [-1A4h]
  __sighandler_t v21; // [sp+20h] [-1A0h]
  int v22; // [sp+24h] [-19Ch]
  char *s[100]; // [sp+28h] [-198h] BYREF
  int stat_loc; // [sp+1B8h] [-8h] BYREF
  char **v25; // [sp+1BCh] [-4h]
  int v28; // [sp+1D4h] [+14h] BYREF

  LOBYTE(v22) = a2;
  v28 = a4;
  handler = signal(3, (__sighandler_t)((char *)&::handler + 1));
  v20 = signal(2, (__sighandler_t)((char *)&::handler + 1));
  v21 = signal(18, 0);
  v5 = vfork();
  v6 = v5;
  if ( v5 < 0 )
  {
    signal(3, handler);
    signal(2, v20);
    signal(18, v21);
    return -1;
  }
  else
  {
    if ( !v5 )
    {
      memset(s, 0, sizeof(s));
      signal(3, 0);
      signal(2, 0);
      signal(18, 0);
      s[0] = a3;
      v25 = (char **)&v28;
      for ( i = 0; ; s[i] = v9 )
      {
        v8 = v25++;
        v9 = *v8;
        ++i;
        if ( !v9 )
          goto LABEL_7;
        if ( i == 100 )
          break;
      }
      puts("warning: drop some argv!");
LABEL_7:
      if ( a1 )
      {
        if ( dni_strcmp(a1, "/dev/console") && dni_strcmp(a1, "/dev/null") )
        {
          if ( (v22 & 2) != 0 )
          {
            v10 = open(a1, 265, 438);
          }
          else
          {
            unlink(a1);
            v10 = open(a1, 257, 438);
          }
          v11 = v10;
          if ( v10 < 0 )
          {
            v17 = _errno_location();
            v18 = strerror(*v17);
            printf("can not open %s %s\n", a1, v18);
            goto LABEL_23;
          }
          dup2(v10, 1);
          if ( (v22 & 1) == 0 )
          {
LABEL_21:
            close(v11);
            if ( execve(a3, s, _environ) )
              _nprintf("dni_system execve failed----------------");
LABEL_23:
            exit(127);
          }
          v12 = v11;
          v13 = 2;
LABEL_20:
          dup2(v12, v13);
          goto LABEL_21;
        }
        v11 = open(a1, 2);
        if ( v11 < 0 )
        {
          v15 = _errno_location();
          strerror(*v15);
          _nprintf("can not open %s, errno: %s");
          goto LABEL_23;
        }
      }
      else
      {
        v11 = open("/dev/null", 2);
        if ( v11 < 0 )
        {
          v16 = _errno_location();
          strerror(*v16);
          _nprintf("can not open /dev/null, errno: %s");
          goto LABEL_23;
        }
      }
      v13 = 1;
      v12 = v11;
      goto LABEL_20;
    }
    signal(3, (__sighandler_t)((char *)&::handler + 1));
    signal(2, (__sighandler_t)((char *)&::handler + 1));
    if ( wait4(v6, &stat_loc, 0, 0) == -1 )
      stat_loc = -1;
    signal(3, handler);
    signal(2, v20);
    signal(18, v21);
    return stat_loc;
  }
}
