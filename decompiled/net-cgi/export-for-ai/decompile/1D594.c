/*
 * func-name: get_firm_update_info
 * func-address: 0x1d594
 * callers: 0x1fea0
 * callees: 0x1b51c, 0x1b80c, 0x1bb20, 0x1d2ec, 0x27aa0, 0x27c90, 0x50630, 0x507c4, 0x508dc, 0xfdf80, 0xfe02c, 0xfe090, 0xfe168, 0xfe1b4, 0xfe1c8, 0xfe1e0
 */

int __fastcall get_firm_update_info(char *a1, int a2, const char *a3)
{
  void *v3; // $a0
  int v4; // $v0
  FILE *v6; // $s2
  FILE *v7; // $s3
  int v8; // $s0
  int v9; // $v0
  _BYTE *v10; // $v1
  int v11; // $v0
  int v12; // $v0
  _BYTE *v13; // $v0
  int v14; // $a0
  int v15; // $v1
  int v16; // $a1
  _BYTE v17[4096]; // [sp+1Ch] [-1108h] BYREF
  _BYTE v18[256]; // [sp+101Ch] [-108h] BYREF

  get_firm_update_tag(a1, a3);
  get_download_url((int)v18, "stringtable.dat");
  if ( download_transfer(v18, "/tmp/stringtable.dat") == 1 )
  {
    _nprintf("Download stringtable.dat successfully!!!\n");
    if ( iconv("/tmp/stringtable.dat") )
    {
      v6 = fopen("/tmp/stringtable.dat", "r");
      if ( v6 )
      {
        v7 = fopen("/tmp/upd_firm_info", "w");
        if ( v7 )
        {
          while ( dni_fgets(v17, 4096, v6) && release_len < 1025 )
          {
            v8 = upd_head;
            while ( v8 )
            {
              if ( *(_BYTE *)(v8 + 5) )
              {
                v9 = dni_strstr(v17, (const char *)(v8 + 5));
                v10 = v17;
                if ( v9 )
                {
                  while ( 1 )
                  {
                    v11 = (char)*v10;
                    if ( !*v10 )
                      break;
                    ++v10;
                    if ( v11 == 61 )
                    {
                      while ( 1 )
                      {
                        while ( 1 )
                        {
                          v12 = (char)*v10;
                          if ( !*v10 )
                          {
                            v13 = (_BYTE *)(v8 + 21);
                            goto LABEL_31;
                          }
                          if ( v12 != 32 )
                            break;
                          ++v10;
                        }
                        if ( v12 != 9 )
                          break;
                        ++v10;
                      }
                      v13 = (_BYTE *)(v8 + 21);
LABEL_31:
                      v14 = 0;
                      while ( 1 )
                      {
                        v16 = (char)*v10;
                        if ( !*v10 )
                          break;
                        if ( v16 == 13 )
                        {
                          v15 = release_len;
                          goto LABEL_40;
                        }
                        if ( v16 == 10 )
                        {
                          v15 = release_len;
                          goto LABEL_40;
                        }
                        *v13 = v16;
                        ++v14;
                        ++v13;
                        if ( v14 + release_len >= 1025 )
                          break;
                        ++v10;
                      }
                      v15 = release_len;
LABEL_40:
                      release_len = v15 + v14;
                      *v13 = 0;
                      break;
                    }
                  }
                  fputs((const char *)(v8 + 21), v7);
                  fputc(10, v7);
                  v8 = *(_DWORD *)(v8 + 4120);
                }
                else
                {
                  v8 = *(_DWORD *)(v8 + 4120);
                }
              }
              else
              {
                v8 = *(_DWORD *)(v8 + 4120);
              }
            }
          }
          fclose(v7);
        }
        fclose(v6);
      }
    }
    else
    {
      sub_1B80C(10002);
    }
  }
  else
  {
    config_set("fwCheckresult", "4");
    sub_1B80C(10000);
    save_upgrade_fail_log("ping netgear_domain failed");
  }
  while ( 1 )
  {
    v3 = (void *)upd_head;
    if ( !upd_head )
      break;
    v4 = *(_DWORD *)(upd_head + 4120);
    *(_DWORD *)(upd_head + 4120) = 0;
    upd_head = v4;
    free(v3);
  }
  upd_end = 0;
  return _stack_chk_guard;
}
