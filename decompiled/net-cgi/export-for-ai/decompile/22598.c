/*
 * func-name: sub_22598
 * func-address: 0x22598
 * callers: none
 * callees: 0x507c4, 0x508b0, 0xfe02c, 0xfe168, 0xfe1f8
 */

int __fastcall sub_22598(int a1, int a2, int a3, char *a4)
{
  int v7; // $s0
  FILE *v8; // $s2
  int v9; // $s5
  _BYTE *i; // $a0
  _BYTE *j; // $s0
  _BYTE *v12; // $s0
  int k; // $v0
  int v14; // $v1
  int m; // $v0
  char *v16; // $v0
  int v17; // $a0
  int v18; // $v1
  _BYTE v20[128]; // [sp+1Ch] [-84h] BYREF

  v7 = 0;
  v8 = (FILE *)fopen64("/proc/net/ip_conntrack_scan", "r");
  if ( !v8 )
    return v7;
  v9 = dni_strcasecmp(a1, "TCP/UDP");
LABEL_3:
  while ( dni_fgets(v20, 128, v8) )
  {
    for ( i = v20; *i == 32; ++i )
      ;
    for ( j = i; *j != 32; ++j )
    {
      if ( !*j )
        goto LABEL_3;
    }
    *j = 0;
    if ( !v9 )
    {
      v12 = j + 1;
      goto LABEL_13;
    }
    if ( !dni_strcasecmp(i, a1) )
    {
      v12 = j + 1;
LABEL_13:
      while ( *v12 == 32 )
        ++v12;
      for ( k = 0; ; k = 10 * k + v14 - 48 )
      {
        v14 = (char)*v12;
        if ( (*(_WORD *)(_ctype_b + 2 * v14) & 8) == 0 )
          break;
        ++v12;
      }
      if ( k >= a2 && a3 >= k )
      {
        for ( m = (char)*v12; m == 32; m = (char)*v12 )
          ++v12;
        v16 = a4;
        while ( 1 )
        {
          v17 = *v16;
          v18 = (char)*v12;
          ++v16;
          if ( v17 != v18 )
            break;
          ++v12;
        }
        if ( v17 )
        {
          v7 = 1;
          goto LABEL_30;
        }
        if ( v18 != 10 )
        {
          v7 = 1;
          goto LABEL_30;
        }
      }
    }
  }
  v7 = 0;
LABEL_30:
  fclose(v8);
  return v7;
}
