/*
 * func-name: cmd_wlacl_on
 * func-address: 0x1afa8
 * callers: 0x11f18
 * callees: 0x501f0, 0x5078c, 0x507dc, 0x50834, 0xfdfa0, 0xfe0ec, 0xfe12c, 0xfe14c, 0xfe168
 */

int cmd_wlacl_on()
{
  int v0; // $s3
  char *v1; // $s1
  int v2; // $v0
  char s[512]; // [sp+2Ch] [-224h] BYREF
  _BYTE v5[32]; // [sp+22Ch] [-24h] BYREF

  if ( config_match("wl_acl_enable", "1") )
  {
    v0 = 1;
    system("iwpriv ath0 maccmd 3");
    system("iwpriv ath0 maccmd 2");
    system("iwpriv ath1 maccmd 3");
    system("iwpriv ath1 maccmd 2");
    while ( 1 )
    {
      dni_snprintf(v5, 32, "wlaclist%d", v0);
      v2 = config_get(v5);
      dni_strlcpy(s, v2, 512);
      if ( !dni_strcmp(s, "") )
        break;
      ++v0;
      strtok(s, " ");
      v1 = strtok(0, " ");
      dni_system("/dev/console", 0, "/usr/sbin/iwpriv", "ath0", "addmac", v1, "00:00:00:00:00:00");
      dni_system("/dev/console", 0, "/usr/sbin/iwpriv", "ath1", "addmac", v1, "00:00:00:00:00:00");
      dni_system(0, 0, "/usr/sbin/iwpriv", "ath0", "kickmac", v1, 0);
      dni_system(0, 0, "/usr/sbin/iwpriv", "ath1", "kickmac", v1, 0);
    }
  }
  else
  {
    system("iwpriv ath0 maccmd 3");
    system("iwpriv ath0 maccmd 0");
    system("iwpriv ath1 maccmd 3");
    system("iwpriv ath1 maccmd 0");
  }
  return _stack_chk_guard;
}
