/*
 * func-name: cgi_func
 * func-address: 0x12298
 * callers: 0xb638
 * callees: 0x11a00, 0x50630, 0x508dc, 0xfe1e4
 */

int *__fastcall cgi_func(int a1, int a2)
{
  int v4; // $v0
  const char *v5; // $s1
  int *result; // $v0
  bool v7; // dc
  char *v8; // $a0

  dword_91994 = 0;
  v4 = dni_strstr(a1, "submit_flag=");
  if ( !v4 )
  {
    v8 = "Error: cgi_func, not found submit_flag.\n";
    goto LABEL_23;
  }
  v5 = (const char *)(v4 + 12);
  if ( v4 + 12 >= (unsigned int)(a1 + a2) )
  {
    v8 = "Error: cgi_func, submit_flag is NULL.\n";
LABEL_23:
    _nprintf(v8);
    result = &ts_flag;
    ts_flag = 1;
    return result;
  }
  if ( strncmp((const char *)(v4 + 12), "auto_upgrade_detwan", 0x13u) )
  {
    if ( strncmp(v5, "download_confile", 0x10u) )
    {
      if ( strncmp(v5, "download_language_confile", 0x19u) )
      {
        if ( strncmp(v5, "download_image", 0xEu) )
        {
          if ( strncmp(v5, "write_image", 0xBu) )
          {
            if ( strncmp(v5, "cancel_image", 0xCu) )
            {
              if ( strncmp(v5, "cancel_check", 0xCu) )
              {
                if ( strncmp(v5, "download_language", 0x11u) )
                {
                  if ( strncmp(v5, "reload_language", 0xFu) )
                  {
                    result = (int *)strncmp(v5, "download_all", 0xCu);
                    if ( !result )
                    {
                      v7 = check_timestamp((int)"download_all") != 0;
                      result = (_DWORD *)(byte_9 + 1);
                      if ( !v7 )
                        dword_91994 = 10;
                    }
                  }
                  else
                  {
                    result = (int *)check_timestamp((int)"reload_language");
                    if ( !result )
                    {
                      result = (_DWORD *)(byte_9 + 2);
                      dword_91994 = 11;
                    }
                  }
                }
                else
                {
                  result = (int *)check_timestamp((int)"download_language");
                  if ( !result )
                  {
                    result = (_DWORD *)&byte_5;
                    dword_91994 = 5;
                  }
                }
              }
              else
              {
                result = (int *)check_timestamp((int)"cancel_check");
                if ( !result )
                {
                  result = (_DWORD *)byte_9;
                  dword_91994 = 9;
                }
              }
            }
            else
            {
              result = (int *)check_timestamp((int)"cancel_image");
              if ( !result )
              {
                result = (_DWORD *)&byte_8;
                dword_91994 = 8;
              }
            }
          }
          else
          {
            result = (int *)check_timestamp((int)"write_image");
            if ( !result )
            {
              dword_91994 = 7;
              result = &refresh_url;
              refresh_url = (int)"AUTO_upgrade_process.htm";
            }
          }
        }
        else
        {
          result = (int *)check_timestamp((int)"download_image");
          if ( !result )
          {
            result = (_DWORD *)&byte_4;
            dword_91994 = 4;
          }
        }
      }
      else
      {
        result = (int *)check_timestamp((int)"download_language_confile");
        if ( !result )
        {
          result = &handler + 3;
          dword_91994 = 3;
        }
      }
    }
    else
    {
      result = (int *)check_timestamp((int)"download_confile");
      if ( !result )
      {
        result = &handler + 2;
        dword_91994 = 2;
      }
    }
  }
  else
  {
    result = (int *)check_timestamp((int)"auto_upgrade_detwan");
    if ( !result )
    {
      result = &handler + 1;
      dword_91994 = 1;
    }
  }
  return result;
}
