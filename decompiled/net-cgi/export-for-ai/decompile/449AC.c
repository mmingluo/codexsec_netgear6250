/*
 * func-name: sub_449AC
 * func-address: 0x449ac
 * callers: none
 * callees: 0x10ffc, 0x43610
 */

int __fastcall sub_449AC(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"hidden_lang_avi", a1, a2);
  if ( result )
  {
    sub_43610(result);
    return writew("/tmp/lang_status", 0);
  }
  return result;
}
