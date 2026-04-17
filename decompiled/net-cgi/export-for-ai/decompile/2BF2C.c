/*
 * func-name: check_mac
 * func-address: 0x2bf2c
 * callers: 0x2cbc0
 * callees: 0x50834, 0x50860, 0x508b0, 0xfe1e4
 */

bool __fastcall check_mac(char *s1)
{
  int v2; // $s1

  if ( dni_strlen(s1) == 17 || (v2 = 0, dni_strlen(s1) == 12) )
  {
    v2 = 0;
    if ( strncmp(s1, "01", 2u)
      && dni_strcasecmp(s1, "FF:FF:FF:FF:FF:FF")
      && dni_strcasecmp(s1, "FFFFFFFFFFFF")
      && dni_strcmp(s1, "00:00:00:00:00:00") )
    {
      return dni_strcmp(s1, "000000000000") != 0;
    }
  }
  return v2;
}
