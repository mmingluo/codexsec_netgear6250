/*
 * func-name: sub_3BB38
 * func-address: 0x3bb38
 * callers: none
 * callees: 0x10a9c, 0x5078c, 0xfe008, 0xfe12c, 0xfe168, 0xfe1b4
 */

int __fastcall sub_3BB38(FILE *stream, const char **a2, int a3)
{
  const char *v5; // $v0
  const char *v6; // $s0
  const char *lang; // $v0
  _BYTE v9[16]; // [sp+24h] [-28h] BYREF
  _BYTE v10[16]; // [sp+34h] [-18h] BYREF

  if ( !config_invmatch("enable_password_recovery", "1", a3) && *a2 )
  {
    dni_snprintf(v9, 16, "PWD_question%s", *a2);
    v6 = *a2;
    v5 = (const char *)config_get(v9);
    dni_snprintf(v10, 16, "quest%s_%s", v6, v5);
    lang = get_lang(v10);
    fputs(lang, stream);
  }
  return _stack_chk_guard;
}
