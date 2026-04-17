/*
 * func-name: is_valid_answer
 * func-address: 0x25934
 * callers: 0x19568, 0x1a318, 0x2b16c, 0x3bd3c, 0x425ec
 * callees: none
 */

int __fastcall is_valid_answer(char *a1)
{
  return is_german_french(a1, 1, 64);
}
