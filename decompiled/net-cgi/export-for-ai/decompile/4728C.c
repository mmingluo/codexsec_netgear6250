/*
 * func-name: sub_4728C
 * func-address: 0x4728c
 * callers: none
 * callees: 0x471c8, 0x507dc, 0xfe168, 0xfe1b4
 */

int __fastcall sub_4728C(FILE *stream)
{
  char *cur_time; // $v0
  char s[128]; // [sp+1Ch] [-88h] BYREF

  cur_time = get_cur_time();
  dni_strlcpy(s, cur_time, 128);
  fputs(s, stream);
  return _stack_chk_guard;
}
