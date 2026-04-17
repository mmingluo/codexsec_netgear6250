/*
 * func-name: dni_strncmp
 * func-address: 0x50884
 * callers: 0x35150, 0x51ba4
 * callees: none
 */

int __fastcall dni_strncmp(const char *a1, const char *a2, size_t a3)
{
  if ( a1 && a2 )
    return strncmp(a1, a2, a3);
  else
    return 1;
}
