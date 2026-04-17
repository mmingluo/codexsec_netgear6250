/*
 * func-name: channel_is_available
 * func-address: 0x2f010
 * callers: 0x32074
 * callees: 0x2ec28, 0x5078c, 0x50834, 0xfe14c, 0xfe168
 */

char *__fastcall channel_is_available(int a1, int a2)
{
  char *v3; // $v0
  char *result; // $v0
  char s[256]; // [sp+1Ch] [-108h] BYREF

  v3 = available_channels(a1);
  dni_snprintf(s, 256, "%s", v3);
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
