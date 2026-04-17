/*
 * func-name: ppp_alive
 * func-address: 0x21d88
 * callers: 0x125dc, 0x227c0, 0x4aae0
 * callees: 0x21270, 0x21d14
 */

bool ppp_alive()
{
  int v0; // $v0
  int v1; // $v1
  int v3; // [sp+1Ch] [-8h] BYREF

  v0 = ppp_up();
  v1 = 0;
  if ( v0 )
  {
    sub_21270(&v3, (int)"ppp0", 0x8915u);
    return v3 != 0;
  }
  return v1;
}
