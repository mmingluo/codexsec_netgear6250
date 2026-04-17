/*
 * func-name: sub_25EA4
 * func-address: 0x25ea4
 * callers: 0x25f54, 0x266c8
 * callees: 0xfdfb4, 0xfe040, 0xfe06c, 0xfe154
 */

double sub_25EA4()
{
  __int128 v0; // $f12
  struct timeval tv; // [sp+18h] [-Ch] BYREF

  gettimeofday(&tv, 0);
  return *((double *)&v0 + 1) + *(double *)&v0;
}
