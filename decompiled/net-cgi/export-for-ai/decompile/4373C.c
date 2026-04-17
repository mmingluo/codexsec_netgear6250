/*
 * func-name: change_set_after_change_language
 * func-address: 0x4373c
 * callers: 0x4453c
 * callees: 0x508b0, 0x51278, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe0ec
 */

int change_set_after_change_language()
{
  const char *v0; // $s0
  int v1; // $a2
  int v2; // $a2
  int result; // $v0
  int v4; // $a2
  int v5; // $a2
  const char *v6; // $a0
  int v7; // $a2
  int v8; // $a2
  int v9; // $a2
  int v10; // $a2
  char *v11; // $a1
  int v12; // $a2
  int v13; // $a2
  int v14; // $a2
  int v15; // $a2
  int v16; // $a2
  int v17; // $a2
  int v18; // $a2
  int v19; // $a2
  int v20; // $a2
  int v21; // $a2
  int v22; // $a2
  int v23; // $a2
  int v24; // $a2

  v0 = (const char *)cat_file("/tmp/firmware_region");
  if ( *v0 )
  {
    if ( !dni_strcasecmp(v0, "WW") )
      v0 = "WW";
  }
  else
  {
    v0 = "WW";
  }
  if ( (!config_match("GUI_Region", "German") || dni_strcasecmp(v0, "WW")) && dni_strcasecmp(v0, "GR") )
  {
    if ( config_match("GUI_Region", "Chinese") && (!dni_strcasecmp(v0, "WW") || !dni_strcasecmp(v0, "AU"))
      || !dni_strcasecmp(v0, "PR") )
    {
      if ( config_invmatch("wl_apply_flag", "1", v4) )
      {
        config_set("wl_country", "11");
        config_set("wla_country", "11");
      }
      result = config_invmatch("schedule_apply_flag", "1", v5);
      if ( result )
      {
        config_set("ntp_server", "GMT-8");
        config_set("ntpserver_select", "GMT-8");
        config_set("ntp_hidden_select", "33");
        config_set("time_zone", "GMT-8");
        system("/usr/sbin/dsyslog restart");
        system("killall -9 crond");
        v6 = "crond -c /tmp/etc/crontabs -T GMT-8";
        return system(v6);
      }
      return result;
    }
    if ( config_match("GUI_Region", "Russian") && !dni_strcasecmp(v0, "WW") || !dni_strcasecmp(v0, "RU") )
    {
      if ( config_invmatch("wl_apply_flag", "1", v7) )
      {
        config_set("wl_country", "19");
        config_set("wla_country", "19");
      }
      result = config_invmatch("schedule_apply_flag", "1", v8);
      if ( result )
      {
        config_set("ntp_server", "GMT-4");
        config_set("ntpserver_select", "GMT-4");
        config_set("ntp_hidden_select", "27");
        config_set("time_zone", "GMT-4");
        system("/usr/sbin/dsyslog restart");
        system("killall -9 crond");
        v6 = "crond -c /tmp/etc/crontabs -T GMT-4";
        return system(v6);
      }
      return result;
    }
    if ( (!config_match("GUI_Region", "Japanese") || dni_strcasecmp(v0, "WW")) && dni_strcasecmp(v0, "JP") )
    {
      if ( (!config_match("GUI_Region", "Korean") || dni_strcasecmp(v0, "WW")) && dni_strcasecmp(v0, "KO") )
      {
        if ( dni_strcasecmp(v0, "WW") )
        {
          if ( dni_strcasecmp(v0, "NA") )
          {
            if ( dni_strcasecmp(v0, "CA") )
            {
              if ( dni_strcasecmp(v0, "BZ") )
              {
                if ( dni_strcasecmp(v0, "IN") )
                {
                  result = dni_strcasecmp(v0, "AU");
                  if ( !result )
                  {
                    if ( config_invmatch("wl_apply_flag", "1", v23) )
                    {
                      config_set("wl_country", "2");
                      config_set("wla_country", "2");
                    }
                    result = config_invmatch("schedule_apply_flag", "1", v24);
                    if ( result )
                    {
                      config_set("ntp_server", "GMT-10");
                      config_set("ntpserver_select", "GMT-10");
                      config_set("ntp_hidden_select", "37");
                      config_set("time_zone", "GMT-10");
                      system("/usr/sbin/dsyslog restart");
                      system("killall -9 crond");
                      v6 = "crond -c /tmp/etc/crontabs -T GMT-10";
                      return system(v6);
                    }
                  }
                }
                else
                {
                  if ( config_invmatch("wl_apply_flag", "1", v21) )
                  {
                    config_set("wl_country", "12");
                    config_set("wla_country", "12");
                  }
                  result = config_invmatch("schedule_apply_flag", "1", v22);
                  if ( result )
                  {
                    config_set("ntp_server", "GMT-5:30");
                    config_set("ntpserver_select", "GMT-5:30");
                    config_set("ntp_hidden_select", "30");
                    config_set("time_zone", "GMT-5:30");
                    system("/usr/sbin/dsyslog restart");
                    system("killall -9 crond");
                    v6 = "crond -c /tmp/etc/crontabs -T GMT-5:30";
                    return system(v6);
                  }
                }
              }
              else
              {
                if ( config_invmatch("wl_apply_flag", "1", v19) )
                {
                  config_set("wl_country", "9");
                  config_set("wla_country", "9");
                }
                result = config_invmatch("schedule_apply_flag", "1", v20);
                if ( result )
                {
                  config_set("ntp_server", "GMT+3");
                  config_set("ntpserver_select", "GMT+3");
                  config_set("ntp_hidden_select", "14");
                  config_set("time_zone", "GMT+3");
                  system("/usr/sbin/dsyslog restart");
                  system("killall -9 crond");
                  v6 = "crond -c /tmp/etc/crontabs -T GMT+3";
                  return system(v6);
                }
              }
            }
            else
            {
              if ( config_invmatch("wl_apply_flag", "1", v17) )
              {
                config_set("wl_country", "3");
                config_set("wla_country", "3");
              }
              result = config_invmatch("schedule_apply_flag", "1", v18);
              if ( result )
              {
                config_set("ntp_server", "GMT+5");
                config_set("ntpserver_select", "GMT+5");
                config_set("ntp_hidden_select", "10");
                config_set("time_zone", "GMT+5");
                system("/usr/sbin/dsyslog restart");
                system("killall -9 crond");
                v6 = "crond -c /tmp/etc/crontabs -T GMT+5";
                return system(v6);
              }
            }
          }
          else
          {
            if ( config_invmatch("wl_apply_flag", "1", v15) )
            {
              config_set("wl_country", "10");
              config_set("wla_country", "10");
            }
            result = config_invmatch("schedule_apply_flag", "1", v16);
            if ( result )
            {
              config_set("ntp_server", "GMT+8");
              config_set("ntpserver_select", "GMT+8");
              config_set("ntp_hidden_select", "4");
              config_set("time_zone", "GMT+8");
              system("/usr/sbin/dsyslog restart");
              system("killall -9 crond");
              v6 = "crond -c /tmp/etc/crontabs -T GMT+8";
              return system(v6);
            }
          }
        }
        else
        {
          if ( config_invmatch("wl_apply_flag", "1", v13) )
          {
            config_set("wl_country", "4");
            config_set("wla_country", "4");
          }
          result = config_invmatch("schedule_apply_flag", "1", v14);
          if ( result )
          {
            config_set("ntp_server", "GMT-0");
            config_set("ntpserver_select", "GMT-0");
            config_set("ntp_hidden_select", "18");
            config_set("time_zone", "GMT-0");
            system("/usr/sbin/dsyslog restart");
            system("killall -9 crond");
            v6 = "crond -c /tmp/etc/crontabs -T GMT-0";
            return system(v6);
          }
        }
        return result;
      }
      if ( !config_invmatch("wl_apply_flag", "1", v12) )
        goto LABEL_35;
      config_set("wl_country", "7");
      v11 = "7";
    }
    else
    {
      if ( !config_invmatch("wl_apply_flag", "1", v9) )
        goto LABEL_35;
      config_set("wl_country", "6");
      v11 = "6";
    }
    config_set("wla_country", v11);
LABEL_35:
    result = config_invmatch("schedule_apply_flag", "1", v10);
    if ( result )
    {
      config_set("ntp_server", "GMT-9");
      config_set("ntpserver_select", "GMT-9");
      config_set("ntp_hidden_select", "35");
      config_set("time_zone", "GMT-9");
      system("/usr/sbin/dsyslog restart");
      system("killall -9 crond");
      v6 = "crond -c /tmp/etc/crontabs -T GMT-9";
      return system(v6);
    }
    return result;
  }
  if ( config_invmatch("wl_apply_flag", "1", v1) )
  {
    config_set("wl_country", "4");
    config_set("wla_country", "4");
  }
  result = config_invmatch("schedule_apply_flag", "1", v2);
  if ( result )
  {
    config_set("ntp_server", "GMT-1");
    config_set("ntpserver_select", "GMT-1");
    config_set("ntp_hidden_select", "19");
    config_set("time_zone", "GMT-1");
    system("/usr/sbin/dsyslog restart");
    system("killall -9 crond");
    v6 = "crond -c /tmp/etc/crontabs -T GMT-1";
    return system(v6);
  }
  return result;
}
