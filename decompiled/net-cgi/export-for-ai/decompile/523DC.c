/*
 * func-name: sub_523DC
 * func-address: 0x523dc
 * callers: 0x524f8, 0x52808, 0x52b58, 0x52d44, 0x534dc
 * callees: 0xfe180
 */

char *__fastcall sub_523DC(int a1, int a2)
{
  int v2; // $s2
  int v4; // $v0
  int v5; // $a1
  int v7; // $s4
  int v8; // $s4
  size_t v9; // $s4
  char *v10; // $v0
  char *v11; // $s1
  int v12; // $s2

  v2 = 0;
  if ( a1 && *(_DWORD *)a1 )
  {
    v4 = *(_DWORD *)(a1 + 8);
    v5 = a2 + v4;
    if ( *(_DWORD *)(a1 + 4) >= v5 )
    {
      return (char *)(*(_DWORD *)a1 + v4);
    }
    else
    {
      v7 = ((((v5 - 1) >> 1) | (v5 - 1)) >> 2) | ((v5 - 1) >> 1) | (v5 - 1);
      v8 = (((v7 >> 4) | v7) >> 8) | (v7 >> 4) | v7;
      v9 = ((v8 >> 16) | v8) + 1;
      v10 = (char *)off_802F0(v9);
      v11 = v10;
      if ( v10 )
      {
        memcpy(v10, *(const void **)a1, *(_DWORD *)(a1 + 4));
        off_802F4(*(void **)a1);
        v12 = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(a1 + 4) = v9;
        *(_DWORD *)a1 = v11;
        return &v11[v12];
      }
      else
      {
        off_802F4(*(void **)a1);
        *(_DWORD *)(a1 + 4) = 0;
        *(_DWORD *)a1 = 0;
      }
    }
  }
  return (char *)v2;
}
