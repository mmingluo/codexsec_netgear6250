/*
 * func-name: dni_strdup
 * func-address: 0x50958
 * callers: 0x2fc88, 0x32138, 0x5097c
 * callees: none
 */

char *__fastcall dni_strdup(const char *a1)
{
  if ( a1 )
    return strdup(a1);
  else
    return 0;
}
