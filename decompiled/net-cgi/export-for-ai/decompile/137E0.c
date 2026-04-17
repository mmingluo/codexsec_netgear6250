/*
 * func-name: sub_137E0
 * func-address: 0x137e0
 * callers: none
 * callees: 0x1cf50, 0xfe12c, 0xfe168, 0xfe1b4
 */

int __fastcall sub_137E0(FILE *stream)
{
  int v2; // $v0
  char s[16]; // [sp+1Ch] [-18h] BYREF

  v2 = config_get("GUI_Region");
  get_cur_lang_ver(s, v2);
  fputs(s, stream);
  return _stack_chk_guard;
}
