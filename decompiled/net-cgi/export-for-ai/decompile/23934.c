/*
 * func-name: is_valid_run_test
 * func-address: 0x23934
 * callers: 0x4012c
 * callees: 0x2381c, 0x50630, 0xfe078
 */

int __fastcall is_valid_run_test(int a1)
{
  _DWORD v3[3]; // [sp+1Ch] [-Ch] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_run_test] %s");
  v3[2] = 0;
  v3[0] = "test";
  v3[1] = "no";
  return value_in_array(a1, v3);
}
