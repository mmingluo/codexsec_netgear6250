/*
 * func-name: eth_alive
 * func-address: 0x21ccc
 * callers: 0x21e60
 * callees: 0x21270
 */

bool eth_alive()
{
  int v1; // [sp+1Ch] [-8h] BYREF

  sub_21270(&v1, (int)wan_if_name, 0x8915u);
  return v1 != 0;
}
