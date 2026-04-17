/*
 * func-name: dni_popen
 * func-address: 0x51128
 * callers: 0x22ce8, 0x391f0
 * callees: none
 */

FILE *__fastcall dni_popen(const char *a1, const char *a2)
{
  if ( a1 && a2 )
    return popen(a1, a2);
  else
    return 0;
}
