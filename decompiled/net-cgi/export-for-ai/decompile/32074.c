/*
 * func-name: change_channel
 * func-address: 0x32074
 * callers: 0x32138, 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x2f010, 0x507dc, 0x50834
 */

_BYTE *__fastcall change_channel(_BYTE *a1, int a2)
{
  char *v5; // $a1

  while ( a1[1] && *a1 == 48 )
    ++a1;
  if ( !channel_is_available(a2, (int)a1) )
  {
    if ( dni_strcmp(a2, "2.4G") )
      v5 = "153";
    else
      v5 = "0";
    dni_strlcpy(&unk_A4CD0, v5, 8);
  }
  return a1;
}
