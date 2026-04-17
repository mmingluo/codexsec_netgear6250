/*
 * func-name: sub_3AAB8
 * func-address: 0x3aab8
 * callers: none
 * callees: 0xfe1c8
 */

int *sub_3AAB8()
{
  _DWORD *v0; // $a0
  _DWORD *v1; // $s0
  int *result; // $v0

  v0 = (_DWORD *)portmap_head;
  if ( portmap_head )
  {
    do
    {
      v1 = (_DWORD *)v0[33];
      v0[32] = 0;
      v0[33] = 0;
      free(v0);
      v0 = v1;
    }
    while ( v1 );
  }
  portmap_tail = 0;
  result = &portmap_head;
  portmap_head = 0;
  return result;
}
