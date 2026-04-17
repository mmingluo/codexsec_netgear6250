/*
 * func-name: sub_DB08
 * func-address: 0xdb08
 * callers: none
 * callees: 0xd9a4, 0x50630, 0x507c4, 0x507dc, 0x50860, 0x508dc, 0x51278, 0x51338, 0xfdf80, 0xfe03c, 0xfe064, 0xfe0d4, 0xfe0ec, 0xfe128, 0xfe12c, 0xfe168, 0xfe220
 */

int __fastcall sub_DB08(int a1, FILE *a2, int a3)
{
  int v5; // $a1
  int v6; // $s1
  time_t v7; // $s2
  char *IO_write_base; // $v0
  bool v9; // dc
  char *v10; // $v0
  int v11; // $s0
  int v12; // $s1
  int v14; // $v0
  int v15; // $v0
  int v16; // $v0
  int v17; // $v0
  int v18; // $v0
  _BYTE v19[256]; // [sp+1Ch] [-284h] BYREF
  _BYTE v20[128]; // [sp+11Ch] [-184h] BYREF
  _BYTE v21[128]; // [sp+19Ch] [-104h] BYREF
  _BYTE v22[128]; // [sp+21Ch] [-84h] BYREF

  v5 = a3 + 1;
  if ( (unsigned int)(a3 + 1) >= 0x100 )
    v5 = 255;
  dword_81174 = 0;
  if ( dni_fgets(v19, v5, a2) )
  {
    v6 = a3 - dni_strlen(v19);
    v7 = time(0);
    while ( v6 )
    {
      if ( time(0) - v7 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v7 = time(0);
      }
      if ( a2->_lock )
      {
        IO_write_base = a2->_IO_write_base;
        v9 = IO_write_base >= a2->_IO_write_end;
        v10 = IO_write_base + 1;
        if ( !v9 )
        {
          --v6;
          a2->_IO_write_base = v10;
          continue;
        }
        v14 = _fgetc_unlocked(a2);
      }
      else
      {
        v14 = fgetc(a2);
      }
      if ( v14 == -1 )
        break;
      --v6;
    }
    v11 = dni_strstr(v19, "upgrade_yes_no=");
    v12 = dni_strstr(v19, "downgrade_flag=");
    if ( v11 && *(_BYTE *)(v11 + 15) == 49 )
    {
      dword_81174 = 1;
      if ( v12 )
      {
        if ( *(_BYTE *)(v12 + dni_strlen("downgrade_flag=")) == 49 )
        {
          config_set("blank_state", "1");
          config_set("origin_blank_state_flag", "1");
          config_set("flag_use_passwd_digest", "0");
          config_set("dns_hijack", "1");
          config_set("hijack_process", "1");
          config_set("hijack_config_status", "0");
          v15 = config_get("http_passwd");
          dni_strlcpy(v20, v15, 128);
          v16 = config_get("PWD_answer1");
          dni_strlcpy(v21, v16, 128);
          v17 = config_get("PWD_answer2");
          dni_strlcpy(v22, v17, 128);
          config_set("http_passwd_backup", v20);
          config_set("PWD_answer1_backup", v21);
          config_set("PWD_answer2_backup", v22);
          config_unset("http_passwd");
          config_unset("PWD_answer1");
          config_unset("PWD_answer2");
          config_set("first_time_login", "0");
          config_set("have_registered", "0");
          v18 = cat_file("/tmp/cookie");
          config_set("cookie_backup", v18);
          echo_set("");
        }
        else
        {
          config_set("origin_blank_state_flag", "0");
          ((void (__fastcall *)(char *))config_set)("flag_use_passwd_digest");
        }
        config_commit();
      }
      echo_set("MANUAL");
      upgrade_image("/tmp/uhttp-upgrade.img");
      config_set("fwupgartriggered", "1");
      system("killall -SIGUSR2 aws-iot >/dev/console");
    }
  }
  return _stack_chk_guard;
}
