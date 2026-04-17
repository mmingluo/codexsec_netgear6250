/*
 * func-name: dni_memcpy
 * func-address: 0x51154
 * callers: 0x37b44
 * callees: none
 */

void *__fastcall dni_memcpy(void *a1, const void *a2, size_t a3)
{
  if ( a2 && a3 )
    return memcpy(a1, a2, a3);
  else
    return 0;
}
