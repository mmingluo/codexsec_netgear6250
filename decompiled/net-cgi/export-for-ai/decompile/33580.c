/*
 * func-name: mode_is_supported
 * func-address: 0x33580
 * callers: 0x33668
 * callees: 0x33398, 0x5078c, 0x50834, 0xfe14c, 0xfe168
 */

char *__fastcall mode_is_supported(int a1, int a2)
{
  char *v3; // $v0
  char *result; // $v0
  char s[64]; // [sp+1Ch] [-48h] BYREF

  v3 = support_modes(a1);
  dni_snprintf(s, 64, "%s", v3);
  result = strtok(s, ",");
  if ( result )
  {
    while ( dni_strcmp(result, a2) )
    {
      result = strtok(0, ",");
      if ( !result )
        return result;
    }
    return (_BYTE *)(&handler + 1);
  }
  return result;
}
