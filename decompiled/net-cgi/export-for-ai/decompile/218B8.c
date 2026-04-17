/*
 * func-name: arp_mac
 * func-address: 0x218b8
 * callers: 0xf2bc, 0x18200, 0x182c8, 0x18e44, 0x230d4, 0x35150, 0x384b0
 * callees: 0x507c4, 0xfe02c, 0xfe168, 0xfe1f8
 */

int __fastcall arp_mac(char *a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v4; // $s2
  _BYTE *v5; // $s1
  int v6; // $v0
  int v7; // $v0
  FILE *v8; // $s3
  _BYTE *i; // $v0
  char *v10; // $v1
  int v11; // $a1
  int v12; // $a0
  int v13; // $v1
  int j; // $a1
  int v15; // $v1
  int v16; // $v1
  _BYTE v18[256]; // [sp+1Ch] [-108h] BYREF
  int v19; // [sp+11Ch] [-8h]

  v4 = a3;
  v5 = a2;
  v6 = _stack_chk_guard;
  *a3 = 0;
  *a2 = 0;
  v19 = v6;
  v7 = fopen64("/proc/net/arp", "r");
  v8 = (FILE *)v7;
  if ( v7 )
  {
    dni_fgets(v18, 256, v7);
    while ( dni_fgets(v18, 256, v8) )
    {
      for ( i = v18; *i == 32; ++i )
        ;
      v10 = a1;
      while ( 1 )
      {
        v11 = *v10;
        v12 = (char)*i;
        ++v10;
        if ( v11 != v12 )
          break;
        ++i;
      }
      if ( !v11 && v12 == 32 )
      {
        v13 = 2;
        for ( j = (char)*i; j; j = (char)*i )
        {
          while ( j == 32 )
            j = (char)*++i;
          while ( j != 32 )
          {
            if ( !j )
            {
              --v13;
              goto LABEL_22;
            }
            j = (char)*++i;
          }
          --v13;
LABEL_22:
          if ( !v13 )
            break;
        }
        while ( *i == 32 )
          ++i;
        while ( 1 )
        {
          v15 = (char)*i;
          if ( v15 == 32 )
            break;
          if ( !*i )
          {
            *v5 = 0;
            goto LABEL_32;
          }
          *v5 = v15;
          ++i;
          ++v5;
        }
        *v5 = 0;
        while ( 1 )
        {
LABEL_32:
          while ( 1 )
          {
            v16 = (char)*i;
            if ( v16 != 32 )
              break;
            ++i;
          }
          if ( v16 != 42 )
            break;
          ++i;
        }
        while ( v16 != 10 )
        {
          if ( !v16 )
          {
            *v4 = 0;
            goto LABEL_41;
          }
          *v4 = v16;
          ++i;
          ++v4;
          v16 = (char)*i;
        }
        *v4 = 0;
        break;
      }
    }
LABEL_41:
    fclose(v8);
  }
  return _stack_chk_guard;
}
