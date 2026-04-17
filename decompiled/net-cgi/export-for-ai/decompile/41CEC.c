/*
 * func-name: sub_41CEC
 * func-address: 0x41cec
 * callers: none
 * callees: 0x254c0, 0xfe180
 */

int *__fastcall sub_41CEC(_DWORD *a1, int a2)
{
  int *result; // $v0
  const char *v5; // $v1
  int dest[21]; // [sp+18h] [-54h] BYREF

  memcpy(dest, &off_7FEF8, 0x50u);
  if ( config_set_cgi(dest, a1, a2) )
  {
    post_status = 1;
    result = &refresh_url;
    v5 = "ca_extender_setup.htm";
  }
  else
  {
    v5 = (_BYTE *)&stru_190;
    result = (int *)&http_code;
  }
  *result = (int)v5;
  return result;
}
