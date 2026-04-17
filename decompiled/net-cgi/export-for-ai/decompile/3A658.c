/*
 * func-name: sub_3A658
 * func-address: 0x3a658
 * callers: none
 * callees: 0x50834, 0x508b0, 0xfe1c8
 */

int __fastcall sub_3A658(int a1, int a2)
{
  _DWORD *v3; // $s0
  int v6; // $v0
  int v7; // $v0

  v3 = (_DWORD *)portmap_head;
  if ( !portmap_head )
    return -1;
  while ( dni_strcasecmp(v3 + 1, a1) || dni_strcmp(v3 + 5, a2) )
  {
    v3 = (_DWORD *)v3[33];
    if ( !v3 )
      return -1;
  }
  if ( v3 == (_DWORD *)portmap_head )
  {
    v6 = v3[33];
    if ( v6 )
    {
      portmap_head = v3[33];
      *(_DWORD *)(v6 + 128) = 0;
    }
    else
    {
      portmap_head = 0;
      portmap_tail = 0;
    }
  }
  else
  {
    v7 = v3[32];
    if ( v3 == (_DWORD *)portmap_tail )
    {
      portmap_tail = v3[32];
      *(_DWORD *)(v7 + 132) = 0;
    }
    else
    {
      *(_DWORD *)(v7 + 132) = v3[33];
      *(_DWORD *)(v3[33] + 128) = v3[32];
    }
  }
  v3[32] = 0;
  v3[33] = 0;
  free(v3);
  return 0;
}
