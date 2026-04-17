/*
 * func-name: sub_15114
 * func-address: 0x15114
 * callers: none
 * callees: 0x22ce8, 0x51278, 0xfe078
 */

int __fastcall sub_15114(FILE *stream)
{
  const char *board_info; // $v0

  if ( access("/tmp/lang_list", 0) )
    board_info = (const char *)get_board_info("artmtd -r language", 0);
  else
    board_info = (const char *)cat_file("/tmp/lang_list");
  return fputs(board_info, stream);
}
