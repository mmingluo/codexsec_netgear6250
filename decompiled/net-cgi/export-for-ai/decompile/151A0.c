/*
 * func-name: init_random
 * func-address: 0x151a0
 * callers: 0x152d8, 0x22ec0
 * callees: 0xfe03c, 0xfe0f4, 0xfe15c, 0xfe1f4
 */

int init_random()
{
  int result; // $v0
  int v1; // $s0
  int v2; // $s1
  _BYTE buf[8]; // [sp+1Ch] [-8h] BYREF

  time(0);
  result = open64("/dev/urandom", 0);
  v1 = result;
  if ( result > 0 )
  {
    v2 = 512;
    do
    {
      --v2;
      read(v1, buf, 4u);
    }
    while ( v2 );
    return close(v1);
  }
  if ( !result )
    return close(v1);
  return result;
}
