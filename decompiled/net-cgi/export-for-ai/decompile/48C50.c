/*
 * func-name: sub_48C50
 * func-address: 0x48c50
 * callers: none
 * callees: 0x2510c, 0x48984, 0xfdfdc, 0xfe078
 */

int __fastcall sub_48C50(FILE *stream)
{
  int v2; // $s1
  int v3; // $s0

  v2 = 5;
  dni_ping(4, "www.netgear.com", "/tmp/ping_result", 1);
  do
  {
    if ( access("/tmp/ping_result", 0) )
    {
      v3 = 0;
      sleep(1u);
    }
    else
    {
      v3 = check_pingResult("/tmp/ping_result");
      if ( v3 == 1 )
        return fprintf(stream, "%d", v3);
      sleep(1u);
    }
    --v2;
  }
  while ( v2 );
  return fprintf(stream, "%d", v3);
}
