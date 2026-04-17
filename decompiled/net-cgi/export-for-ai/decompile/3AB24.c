/*
 * func-name: check_netmask
 * func-address: 0x3ab24
 * callers: 0x29d64
 * callees: 0xfdfc4
 */

int __fastcall check_netmask(const char *a1)
{
  int v1; // $v0
  int v2; // $v1
  int *v3; // $v1
  int v4; // $a0
  int v5; // $v0
  int v6; // $a3
  int v7; // $v0
  _BYTE v9[20]; // [sp+20h] [-14h] BYREF

  v1 = sscanf(a1, "%d.%d.%d.%d", v9, &v9[4], &v9[8], &v9[12]);
  v2 = -1;
  if ( v1 == 4 )
  {
    v3 = (int *)v9;
    v4 = 0;
    v5 = -1;
    do
    {
      v6 = *v3;
      if ( v5 == -1 )
      {
        if ( v6 != 0xFF )
          v5 = v4;
      }
      else if ( v6 )
      {
        return -1;
      }
      ++v4;
      ++v3;
    }
    while ( v4 != 4 );
    v7 = *(_DWORD *)&v9[4 * v5];
    if ( v7 == 240 )
      return 0;
    if ( v7 >= 241 )
    {
      if ( v7 == 252 )
        return 0;
      if ( v7 >= 253 )
      {
        if ( (unsigned int)(v7 - 254) >= 2 )
          return -1;
        else
          return 0;
      }
      else if ( v7 == 248 )
      {
        return 0;
      }
      else
      {
        return -1;
      }
    }
    else
    {
      if ( v7 == 128 )
        return 0;
      if ( v7 >= 129 )
      {
        if ( v7 == 192 )
          return 0;
        if ( v7 == 224 )
          return 0;
        else
          return -1;
      }
      else
      {
        v2 = -1;
        if ( !v7 )
          return 0;
      }
    }
  }
  return v2;
}
