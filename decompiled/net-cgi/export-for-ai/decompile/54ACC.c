/*
 * func-name: cJSON_CreateArray
 * func-address: 0x54acc
 * callers: 0x54b4c, 0x54c1c, 0x54cec, 0x54dac
 * callees: 0x522a8
 */

_DWORD *cJSON_CreateArray()
{
  _DWORD *result; // $v0

  result = sub_522A8();
  if ( result )
    result[3] = 5;
  return result;
}
