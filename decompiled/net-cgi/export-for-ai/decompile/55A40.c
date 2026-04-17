/*
 * func-name: .pow
 * func-address: 0x55a40
 * callers: 0x55a30
 * callees: none
 */

// attributes: thunk
double pow(double x, double y)
{
  int v2; // $a3
  size_t v3; // $a2
  void *v4; // $a1
  int v5; // $a0
  double result; // $f0
  struct sockaddr *v7; // [sp+10h] [+10h]
  socklen_t *v8; // [sp+14h] [+14h]

  ((void (*)(void))handler)();
  recvfrom(v5, v4, v3, v2, v7, v8);
  return result;
}
