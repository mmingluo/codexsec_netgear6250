/*
 * func-name: sub_3AD90
 * func-address: 0x3ad90
 * callers: none
 * callees: 0x508b0, 0x50934, 0x51278, 0xfdfa0, 0xfe008, 0xfe188
 */

int __fastcall sub_3AD90(FILE *stream)
{
  int v2; // $s3
  int v3; // $v0
  int v4; // $a2
  const char *v5; // $s0
  int v6; // $a2
  int v8; // $a2

  v2 = cat_file("/tmp/firmware_region");
  v3 = cat_file("/tmp/link_status_5g");
  if ( dni_atoi(v3) | link_status && !config_match("first_time_login", "0")
    || !config_match("ca_finish", "0")
    || !config_match("enable_wizard", "1")
    || config_match("hidden_wlan_ca", "1") )
  {
    v5 = "status.htm";
    goto LABEL_4;
  }
  if ( !config_match("have_registered", "1") && !config_match("first_time_login", "1") )
  {
    v5 = "login.html";
    goto LABEL_4;
  }
  if ( !config_match("first_time_login", "1") )
    goto LABEL_18;
  if ( dni_strcasecmp(v2, "") )
  {
    if ( dni_strcasecmp(v2, "WW") )
    {
LABEL_18:
      v5 = "ca_country.htm";
      goto LABEL_4;
    }
    v5 = "ca_welcome.htm";
  }
  else
  {
    v5 = "ca_welcome.htm";
  }
LABEL_4:
  if ( config_invmatch("agree_collect_TC", "1", v4) )
    v5 = "BRS_full_conditions.html";
  if ( config_match("weak_password_check", "1")
    && config_invmatch("never_flag", "1", v6)
    && config_invmatch("no_need_secure", "1", v8) )
  {
    v5 = "secure_password.htm";
  }
  fprintf(stream, "<script> location.href=\"%s\"</script>\n", v5);
  return writew("/tmp/lang_status", 4);
}
