/*
 * func-name: sub_3A764
 * func-address: 0x3a764
 * callers: none
 * callees: 0x5078c, 0xfe02c, 0xfe0ec, 0xfe168, 0xfe1b4, 0xfe1f8
 */

int sub_3A764()
{
  int v0; // $s0
  FILE *v1; // $s1
  const char *v2; // $a3
  char s[256]; // [sp+34h] [-104h] BYREF

  v0 = portmap_head;
  v1 = (FILE *)fopen64("/tmp/upnp_pmlist", "w");
  if ( v1 )
  {
    if ( v0 )
    {
      do
      {
        v2 = "YES";
        if ( !*(_DWORD *)v0 )
          v2 = "NO";
        dni_snprintf(
          s,
          256,
          "%s;%s;%s;%s;%s;%s; @#$&*!\n",
          v2,
          (const char *)(v0 + 4),
          (const char *)(v0 + 12),
          (const char *)(v0 + 20),
          (const char *)(v0 + 28),
          (const char *)(v0 + 60));
        fputs(s, v1);
        v0 = *(_DWORD *)(v0 + 132);
      }
      while ( v0 );
      fclose(v1);
      system("/usr/sbin/net-wall restart  >/dev/console");
    }
    else
    {
      system("/usr/sbin/net-wall restart  >/dev/console");
      fclose(v1);
    }
  }
  return _stack_chk_guard;
}
