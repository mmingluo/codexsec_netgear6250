/*
 * func-name: sub_45E98
 * func-address: 0x45e98
 * callers: none
 * callees: 0x10a9c, 0xfe12c
 */

int __fastcall sub_45E98(FILE *stream, _DWORD *a2)
{
  int v3; // $v0
  const char *lang; // $v0
  char *v6; // $a0

  if ( !*a2 )
    goto LABEL_8;
  v3 = *(char *)config_get(*a2);
  switch ( v3 )
  {
    case '2':
      v6 = "sec_wep";
      break;
    case '3':
      v6 = "sec_wpa";
      break;
    case '4':
      v6 = "sec_wpa2";
      break;
    case '5':
      v6 = "sec_wpas";
      break;
    case '6':
      v6 = "sec_wpa_enterprise";
      break;
    default:
LABEL_8:
      v6 = "sec_off";
      break;
  }
  lang = get_lang(v6);
  return fputs(lang, stream);
}
