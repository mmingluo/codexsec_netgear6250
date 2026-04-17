/*
 * func-name: sub_13298
 * func-address: 0x13298
 * callers: none
 * callees: 0xfe188
 */

int __fastcall sub_13298(FILE *a1)
{
  fprintf(a1, "var dfs_channel_region=\"%s\";\n", "2,3,4,10,11");
  return fputs("$.dfs_region_list = (dfs_channel_region || '').split(',');", a1);
}
