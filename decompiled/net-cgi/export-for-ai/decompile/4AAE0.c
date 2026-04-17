/*
 * func-name: sub_4AAE0
 * func-address: 0x4aae0
 * callers: 0x4ac18
 * callees: 0x1fea0, 0x21d88, 0x21e60, 0x227c0, 0x229e8, 0x25b50, 0xfdfcc, 0xfdfdc
 */

void __noreturn sub_4AAE0()
{
  int v0; // $s0
  int v1; // $s0
  struct timeval timeout; // [sp+20h] [-Ch] BYREF

  while ( 1 )
  {
    if ( active_ppp_link() )
    {
      v0 = 6;
      while ( --v0 && !ppp_alive() )
      {
        timeout.tv_sec = 2;
        timeout.tv_usec = 0;
        select(1, 0, 0, 0, &timeout);
      }
    }
    else if ( active_bigpond_link() )
    {
      v1 = 6;
      while ( --v1 && !bpa_alive() )
      {
        timeout.tv_sec = 2;
        timeout.tv_usec = 0;
        select(1, 0, 0, 0, &timeout);
      }
    }
    else if ( !Internet_Valid() )
    {
      goto LABEL_5;
    }
    autoup_control_file();
LABEL_5:
    sleep((unsigned int)&unk_93A80);
  }
}
