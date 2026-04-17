/*
 * func-name: sub_4BC30
 * func-address: 0x4bc30
 * callers: none
 * callees: 0xfdfa0
 */

void __fastcall sub_4BC30(FILE *stream, int a2)
{
  if ( config_match("setup_wizard_tag", "0") )
    asp_help_box(stream, a2);
}
