/*
 * func-name: soap_action
 * func-address: 0x2b854
 * callers: 0x2bc6c, 0x384b0
 * callees: 0x2b7a8, 0x4d2e4, 0x4f72c, 0x50630, 0x506d8, 0x507dc, 0x50834, 0x51338, 0xfdf80, 0xfdfa0, 0xfdfdc, 0xfe008, 0xfe078, 0xfe0d4, 0xfe0ec, 0xfe128, 0xfe12c, 0xfe168, 0xfe170, 0xfe18c, 0xfe1b0
 */

int soap_action()
{
  _BOOL4 v0; // $s4
  int v1; // $a2
  int v2; // $v0
  int v3; // $a0
  _BOOL4 v5; // $s1
  const char *v6; // $a0
  _BYTE v7[32]; // [sp+1Ch] [-28h] BYREF

  v0 = is_soap_action(4);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("\n ###[soap_action()]###");
  if ( v0 && config_invmatch("first_smart_setup", "1", v1) )
  {
    if ( config_match("rootap_link_status_2g", "1") && config_match("rootap_link_status_5g", "1") )
    {
      config_sta_wlan();
    }
    else
    {
      if ( config_match("rootap_link_status_2g", "1") )
        config_sta_wlan();
      if ( !config_match("rootap_link_status_5g", "1") )
        goto LABEL_12;
    }
    config_sta_wlan_5g();
LABEL_12:
    config_set("support_seamless_roaming", "0");
    config_commit();
  }
  v2 = config_get("soap_sync");
  dni_strlcpy(v7, v2, 32);
  echo_set("soap is running action");
  if ( !fork() )
  {
    safe_fork(v3);
    if ( dni_strcmp(v7, "1") )
    {
      if ( v0 )
      {
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("\n ### Call Soap APP script /usr/sbin/wlan_soap.sh app >/dev/console ###");
        system("wlan_soap.sh app >/dev/console");
      }
      v5 = is_soap_action(5);
      if ( is_soap_action(6) )
      {
        if ( v5 )
          v6 = "wlan_soap.sh check 2G+5G > /dev/console";
        else
          v6 = "wlan_soap.sh check 5G > /dev/console";
      }
      else
      {
        if ( !v5 )
        {
LABEL_21:
          if ( is_soap_action(7) )
          {
            system("/sbin/set-countryregion >/dev/console");
            sleep(1u);
          }
          if ( is_soap_action(19) )
            system("/usr/sbin/update_user >/dev/console");
          if ( is_soap_action(27) )
            system("update_extender_status.sh device_name >/dev/console");
          config_unset("soap_action");
          unlink("/tmp/server_busy");
          exit(127);
        }
        v6 = "wlan_soap.sh check 2G > /dev/console";
      }
    }
    else
    {
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("\n ### Call Soap Sync script /usr/sbin/wlan_soap.sh ###");
      v6 = "/usr/sbin/wlan_soap.sh";
    }
    system(v6);
    goto LABEL_21;
  }
  return _stack_chk_guard;
}
