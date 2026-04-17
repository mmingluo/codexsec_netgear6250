/*
 * func-name: cJSON_Delete
 * func-address: 0x540e8
 * callers: 0x540e8, 0x541c0, 0x545f0, 0x546e4, 0x54784, 0x54e68
 * callees: 0x540e8
 */

void __fastcall cJSON_Delete(_DWORD *a1)
{
  _DWORD *v1; // $s0
  int i; // $v0
  _DWORD *v3; // $s2
  int v4; // $v0
  void *v5; // $a0
  void (*v6)(void *); // $t9
  void *v7; // $a0
  _DWORD *v8; // $a0

  v1 = a1;
  if ( a1 )
  {
    for ( i = a1[3]; ; i = v3[3] )
    {
      v3 = (_DWORD *)*v1;
      if ( (i & 0x100) == 0 && v1[2] )
        cJSON_Delete();
      if ( (v1[3] & 0x100) != 0 )
      {
        v4 = v1[3];
      }
      else
      {
        v5 = (void *)v1[4];
        if ( v5 )
          off_802F4(v5);
        v4 = v1[3];
      }
      v6 = off_802F4;
      if ( (v4 & 0x200) == 0 )
      {
        v7 = (void *)v1[8];
        if ( !v7 )
        {
          v8 = v1;
          goto LABEL_16;
        }
        off_802F4(v7);
        v6 = off_802F4;
      }
      v8 = v1;
LABEL_16:
      v1 = v3;
      v6(v8);
      if ( !v3 )
        return;
    }
  }
}
