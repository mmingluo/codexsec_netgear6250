/*
 * func-name: sub_1634C
 * func-address: 0x1634c
 * callers: none
 * callees: 0x1616c, 0xfdfa0
 */

int sub_1634C()
{
  int result; // $v0
  void *v1; // $v0

  result = config_match("Language_Selection", "Auto");
  if ( result )
  {
    v1 = browser_language();
    return config_set("New_Language", v1);
  }
  return result;
}
