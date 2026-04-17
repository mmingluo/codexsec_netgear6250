/*
 * func-name: sub_1A0CC
 * func-address: 0x1a0cc
 * callers: none
 * callees: 0x10ffc, 0x11284
 */

int __fastcall sub_1A0CC(_DWORD *a1, int a2)
{
  if ( cgi_value((int)"first_name", a1, a2) )
    do_setting(off_7E20C, a1, a2);
  return config_set("have_reg_info", "1");
}
