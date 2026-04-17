/*
 * func-name: sub_102F4
 * func-address: 0x102f4
 * callers: 0x105cc, 0x10b30
 * callees: 0xfe1c8
 */

void sub_102F4()
{
  int *v0; // $v0

  v0 = &dword_91180;
  dword_91180 = 0;
  while ( ++v0 != &dword_91980 )
    *v0 = 0;
  if ( dword_91980 )
    free((void *)dword_91980);
  dword_91980 = 0;
}
