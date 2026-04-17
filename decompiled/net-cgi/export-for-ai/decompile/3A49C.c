/*
 * func-name: sub_3A49C
 * func-address: 0x3a49c
 * callers: none
 * callees: 0x5078c, 0x507dc, 0x50834, 0x50860, 0x508b0, 0xfdf8c
 */

int __fastcall sub_3A49C(int a1, int a2, int a3, int a4, const char *a5)
{
  int v9; // $s0
  const char *v10; // $s3
  _DWORD *v11; // $s0
  int result; // $v0
  int v13; // $v1
  bool v14; // dc

  v9 = portmap_head;
  v10 = a5;
  if ( portmap_head )
  {
    while ( dni_strcasecmp(v9 + 4, a1) || dni_strcmp(v9 + 20, a3) )
    {
      v9 = *(_DWORD *)(v9 + 132);
      if ( !v9 )
        goto LABEL_4;
    }
    return -1;
  }
  else
  {
LABEL_4:
    v11 = malloc(0x88u);
    result = -1;
    if ( v11 )
    {
      *v11 = 1;
      dni_strlcpy(v11 + 1, a1, 8);
      dni_strlcpy(v11 + 3, a2, 8);
      dni_strlcpy(v11 + 5, a3, 8);
      dni_strlcpy(v11 + 7, a4, 32);
      if ( (unsigned int)dni_strlen(a5) >= 0x41 )
        v10 = "";
      dni_snprintf(v11 + 15, 65, "%s", v10);
      v13 = portmap_tail;
      v14 = portmap_tail == 0;
      portmap_tail = (int)v11;
      if ( v14 )
      {
        v11[32] = 0;
        v11[33] = 0;
        portmap_head = (int)v11;
        return 0;
      }
      else
      {
        result = 0;
        *(_DWORD *)(v13 + 132) = v11;
        v11[32] = v13;
        v11[33] = 0;
      }
    }
  }
  return result;
}
