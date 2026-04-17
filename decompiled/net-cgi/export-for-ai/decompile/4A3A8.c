/*
 * func-name: sub_4A3A8
 * func-address: 0x4a3a8
 * callers: none
 * callees: 0x48d60, 0x50834, 0xfe12c
 */

void __fastcall sub_4A3A8(FILE *stream, _DWORD *a2)
{
  char *v4; // $a0
  char *v5; // $v0

  if ( *a2 )
  {
    if ( dni_strcmp(*a2, "PWD_answer1") && dni_strcmp(*a2, "PWD_answer2") && dni_strcmp(*a2, "http_passwd") )
    {
      v5 = (char *)config_get(*a2);
      if ( !*v5 )
        return;
      v4 = sed_items_xss(v5);
    }
    else
    {
      v4 = "******";
    }
    fputs(v4, stream);
  }
}
