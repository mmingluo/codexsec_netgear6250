/*
 * func-name: .floor
 * func-address: 0x55c20
 * callers: 0x55c10
 * callees: none
 */

// attributes: thunk
double floor(double x)
{
  double result; // $f0

  ((void (*)(void))handler)();
  __errno_location();
  return result;
}
