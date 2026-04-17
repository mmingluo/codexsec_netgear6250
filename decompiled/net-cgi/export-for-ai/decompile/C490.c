/*
 * func-name: print_head_end
 * func-address: 0xc490
 * callers: 0xe7fc, 0xea98
 * callees: none
 */

int __fastcall print_head_end(FILE *stream)
{
  return fputs("</div>\n</div>\n<div class=\"bottom_margin\"></div>\n</div>\n", stream);
}
