/*
 * func-name: get_firm_update_tag
 * func-address: 0x1d2ec
 * callers: 0x1d594
 * callees: 0x1b480, 0x1d194, 0x1d224, 0x507c4, 0x508dc, 0x51278, 0xfe02c, 0xfe090, 0xfe168, 0xfe1f0
 */

int __fastcall get_firm_update_tag(char *a1, const char *a2)
{
  char *v4; // $v0
  int i; // $s0
  int v6; // $s0
  int j; // $s0
  int k; // $s0
  FILE *v9; // $s2
  char *v10; // $s0
  int m; // $v0
  int v13; // [sp+1Ch] [-41Ch] BYREF
  int v14; // [sp+20h] [-418h] BYREF
  int v15; // [sp+24h] [-414h] BYREF
  int v16; // [sp+28h] [-410h] BYREF
  int v17; // [sp+2Ch] [-40Ch] BYREF
  int v18; // [sp+30h] [-408h] BYREF
  char s[1024]; // [sp+34h] [-404h] BYREF

  v4 = (char *)cat_file("/firmware_version");
  firm_version_cro(&v13, &v14, &v15, v4);
  firm_version_cro(&v16, &v17, &v18, a1);
  if ( v15 < v18 )
  {
    for ( i = v15 + 1; i < v18 + 1; ++i )
      add_one_update_info(i, 111);
  }
  if ( v14 < v17 )
  {
    for ( j = v14 + 1; j < v17 + 1; ++j )
      add_one_update_info(j, 114);
    v6 = v13;
  }
  else
  {
    v6 = v13;
  }
  if ( v6 < v16 )
  {
    for ( k = v6 + 1; k < v16 + 1; ++k )
      add_one_update_info(k, 99);
  }
  v9 = fopen("/tmp/fileinfo.txt", "r");
  if ( v9 )
  {
    while ( dni_fgets(s, 1024, v9) )
    {
      if ( dni_strstr(s, a2) )
      {
        while ( dni_fgets(s, 1024, v9) && !strchr(s, 91) )
        {
          v10 = (char *)upd_head;
          if ( upd_head )
          {
            for ( m = *(char *)upd_head; ; m = *v10 )
            {
              if ( m && dni_strstr(s, v10) )
              {
                sub_1B480(s, v10 + 5, 16);
                v10 = (char *)*((_DWORD *)v10 + 1030);
              }
              else
              {
                v10 = (char *)*((_DWORD *)v10 + 1030);
              }
              if ( !v10 )
                break;
            }
          }
        }
        break;
      }
    }
    fclose(v9);
  }
  return _stack_chk_guard;
}
