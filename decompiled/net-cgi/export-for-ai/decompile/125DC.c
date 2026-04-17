/*
 * func-name: cgi_exec
 * func-address: 0x125dc
 * callers: 0xb57c, 0x12be8, 0x12c08
 * callees: 0x10e78, 0x1bb20, 0x1d920, 0x1db2c, 0x1f380, 0x1faa8, 0x1fea0, 0x20cf4, 0x21b0c, 0x21be0, 0x21d88, 0x21e60, 0x227c0, 0x229e8, 0x25b50, 0x50630, 0x506d8, 0x507dc, 0x511bc, 0xfdf80, 0xfdfcc, 0xfdfdc, 0xfdff4, 0xfe0ec, 0xfe12c, 0xfe170, 0xfe1b0, 0xfe234
 */

void *cgi_exec()
{
  void *result; // $v0
  int v1; // $s1
  int v2; // $s3
  int v3; // $s2
  _BOOL4 v4; // $s4
  __pid_t v5; // $v0
  const char *v6; // $s0
  char *v7; // $a0
  int (*v8)(); // $t9
  int v9; // $a0
  int v11; // $a0
  char *v12; // $a0
  int v13; // $s0
  int v14; // $s0
  int v15; // $v0
  int v16; // $s0
  int v17; // $s0
  timeval timeout; // [sp+20h] [-8h] BYREF

  result = &unk_90000;
  v1 = dword_91994;
  if ( dword_91994 )
  {
    if ( dword_91994 != 1 )
    {
      if ( (unsigned int)(dword_91994 - 2) >= 2 )
      {
        if ( dword_91994 != 4 )
        {
          if ( dword_91994 == 7 )
          {
            v2 = 0;
            v6 = "/tmp/uhttp-fin";
            goto LABEL_16;
          }
          if ( dword_91994 != 10 && dword_91994 != 5 && dword_91994 != 6 )
          {
            v2 = 0;
            v3 = 0;
            goto LABEL_10;
          }
        }
        v2 = 0;
        v6 = "/tmp/auto_image";
LABEL_16:
        v3 = 0;
        goto LABEL_17;
      }
      connValid = active_ppp_link();
      if ( connValid == 1 )
      {
        v2 = 0;
        v3 = 1;
        v6 = "/tmp/auto_ctlfile";
LABEL_17:
        if ( !writew(v6, 0) )
          writew(v6, 0);
LABEL_10:
        v4 = 0;
        if ( dword_91998 && uptime() - dword_9199C < 120 )
          v4 = kill(dword_91998, 15) == 0;
        v5 = fork();
        if ( v5 > 0 )
        {
          dword_91998 = v5;
          result = (void *)uptime();
          dword_9199C = (int)result;
          return result;
        }
        if ( v5 == -1 )
        {
          dword_91998 = 0;
          return (void *)_nprintf("Warning, can't execute the CGI.\n");
        }
        safe_fork(")-(Daily|([0-6],){0,6}[0-6]))$");
        if ( v4 )
        {
          _nprintf("\nTerminate a process with pid : %d\n");
          sleep(1u);
        }
        v7 = ")-(Daily|([0-6],){0,6}[0-6]))$";
        if ( (unsigned int)(v1 - 1) >= 2 )
        {
          if ( v1 == 3 )
          {
            v13 = 6;
            if ( v3 )
            {
              while ( --v13 && !ppp_alive() )
              {
                timeout.tv_sec = 2;
                timeout.tv_usec = 0;
                select(1, 0, 0, 0, &timeout);
              }
            }
            v14 = 6;
            if ( v2 )
            {
              while ( --v14 && !bpa_alive() )
              {
                timeout.tv_sec = 2;
                timeout.tv_usec = 0;
                select(1, 0, 0, 0, &timeout);
              }
            }
            v15 = config_get("GUI_Region");
            dni_strlcpy(&new_region, v15, 32);
            language_control_file(0);
            goto LABEL_44;
          }
          v8 = (int (*)())autoup_download_image;
          if ( v1 == 4 )
            goto LABEL_48;
          v8 = autoup_write_image;
          if ( v1 == 7 )
            goto LABEL_48;
          if ( v1 == 8 )
          {
            unlink("/tmp/uhttp-upgrade.img");
            v12 = "Downloading image is cancelled!\n";
          }
          else
          {
            v7 = ")-(Daily|([0-6],){0,6}[0-6]))$";
            if ( v1 != 9 )
            {
              v8 = download_language;
              switch ( v1 )
              {
                case 5:
LABEL_48:
                  ((void (__fastcall *)(char *))v8)(v7);
                  break;
                case 11:
                  update_lang_table();
                  break;
                case 10:
                  if ( autoup_download_image(")-(Daily|([0-6],){0,6}[0-6]))$") == 1 )
                    ((void (__fastcall *)(int))download_language)(v11);
                  break;
                case 6:
                  config_set("fw_eventType", "0");
                  autoup_control_file();
                  system("killall -SIGUSR2 aws-iot >/dev/console");
                  if ( have_important_patches() )
                  {
                    autoup_download_image(v9);
                    if ( readw("/tmp/auto_image") != 10008 )
                    {
                      v8 = autoup_write_image;
                      goto LABEL_48;
                    }
                  }
                  break;
              }
LABEL_44:
              exit(0);
            }
            v12 = "Check New Firmware is cancelled!\n";
          }
          _nprintf(v12);
          goto LABEL_44;
        }
        v16 = 6;
        config_set("fw_eventType", "4");
        if ( v3 )
        {
          while ( --v16 && !ppp_alive() )
          {
            timeout.tv_sec = 2;
            timeout.tv_usec = 0;
            select(1, 0, 0, 0, &timeout);
          }
        }
        v17 = 6;
        if ( v2 )
        {
          while ( --v17 && !bpa_alive() )
          {
            timeout.tv_sec = 2;
            timeout.tv_usec = 0;
            select(1, 0, 0, 0, &timeout);
          }
        }
        autoup_control_file();
        system("killall -SIGUSR2 aws-iot >/dev/console");
        goto LABEL_44;
      }
      connValid = active_bigpond_link();
      if ( connValid == 1 )
      {
        v2 = 1;
        v6 = "/tmp/auto_ctlfile";
        goto LABEL_16;
      }
      connValid = Internet_Valid();
      if ( !connValid )
      {
        config_set("fwCheckresult", "4");
        save_upgrade_fail_log("No Internet");
        return (void *)system("killall -SIGUSR2 aws-iot >/dev/console");
      }
LABEL_28:
      v2 = 0;
      v6 = "/tmp/auto_ctlfile";
      goto LABEL_16;
    }
    result = (void *)Internet_Valid();
    connValid = (int)result;
    if ( result )
      goto LABEL_28;
  }
  return result;
}
