/*
 * func-name: get_rand_num
 * func-address: 0x15244
 * callers: 0x152d8, 0x22ec0
 * callees: 0xfe0f4, 0xfe15c, 0xfe1f4
 */

int get_rand_num()
{
  int v0; // $s0
  int buf; // [sp+1Ch] [-4h] BYREF

  buf = 0;
  v0 = open64("/dev/urandom", 0);
  if ( v0 == -1 || read(v0, &buf, 4u) < 0 )
  {
    close(v0);
    return 0;
  }
  else
  {
    close(v0);
    return buf;
  }
}
