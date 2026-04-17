/*
 * func-name: sub_B518
 * func-address: 0xb518
 * callers: none
 * callees: 0x178c8, 0x4453c
 */

int __fastcall sub_B518(int a1, FILE *a2)
{
  asp_http_refresh(a2);
  new_lang_tbl = 1;
  return do_lang_table();
}
