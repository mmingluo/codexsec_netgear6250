/*
 * func-name: safe_fork
 * func-address: 0x506d8
 * callers: 0xb290, 0xb2f8, 0xd9a4, 0xe60c, 0x11f18, 0x125dc, 0x1c370, 0x1f5fc, 0x2b854
 * callees: 0xfe15c, 0xfe19c
 */

int safe_fork()
{
  int v0; // $s0

  v0 = open64("/dev/null", 2);
  dup2(v0, 0);
  dup2(v0, 1);
  return close(v0);
}
