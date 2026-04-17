/*
 * func-name: sub_13EC0
 * func-address: 0x13ec0
 * callers: none
 * callees: 0x10a9c, 0x5078c, 0x50834, 0x51278, 0xfe12c, 0xfe168, 0xfe1b4
 */

int __fastcall sub_13EC0(FILE *stream)
{
  const char *v2; // $v0
  _UNKNOWN **i; // $s0
  char *v4; // $a0
  const char *lang; // $v0
  int v7; // $v0
  _BYTE v8[32]; // [sp+1Ch] [-48h] BYREF
  _BYTE v9[32]; // [sp+3Ch] [-28h] BYREF

  v2 = (const char *)cat_file("/tmp/firmware_region");
  dni_snprintf(v8, 32, "%s", v2);
  if ( dni_strcmp(v8, "NA") )
  {
    if ( dni_strcmp(v8, "CA") )
    {
      v7 = config_get("wla_country");
      dni_snprintf(v9, 32, "%s", v7);
    }
    else
    {
      dni_snprintf(v9, 32, "%s", "3");
    }
  }
  else
  {
    dni_snprintf(v9, 32, "%s", "10");
  }
  for ( i = &off_7E164; ; i += 2 )
  {
    if ( !*i )
    {
      v4 = "coun_eu";
      goto LABEL_8;
    }
    if ( !dni_strcmp(*i, v9) )
      break;
  }
  v4 = (char *)i[1];
LABEL_8:
  lang = get_lang(v4);
  fputs(lang, stream);
  return _stack_chk_guard;
}
