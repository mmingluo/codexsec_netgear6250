/*
 * func-name: sub_16510
 * func-address: 0x16510
 * callers: none
 * callees: 0x1616c, 0x445ac, 0x5078c, 0xfdf80, 0xfe168
 */

int sub_16510()
{
  const char *v0; // $v0
  int v1; // $v0
  _BYTE v3[32]; // [sp+1Ch] [-24h] BYREF

  v0 = (const char *)browser_language();
  dni_snprintf(v3, 32, "%s", v0);
  config_set("New_Language", v3);
  v1 = check_language_file(v3);
  config_set("lang_in_flash", v1);
  return _stack_chk_guard;
}
