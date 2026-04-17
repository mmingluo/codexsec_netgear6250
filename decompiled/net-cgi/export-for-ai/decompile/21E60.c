/*
 * func-name: bpa_alive
 * func-address: 0x21e60
 * callers: 0x125dc, 0x229e8, 0x4aae0
 * callees: 0x21ccc, 0x21dec
 */

bool bpa_alive()
{
  int v0; // $v0
  int v1; // $v1

  v0 = bpa_up();
  v1 = 0;
  if ( v0 )
    return eth_alive();
  return v1;
}
