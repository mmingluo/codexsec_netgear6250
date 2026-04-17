/*
 * func-name: sub_B370
 * func-address: 0xb370
 * callers: none
 * callees: 0x178c8, 0x50834, 0x51278
 */

int __fastcall sub_B370(int a1, FILE *a2)
{
  int v2; // $v0

  v2 = cat_file("/tmp/matched_answer");
  dni_strcmp(v2, "1");
  return asp_http_refresh(a2);
}
