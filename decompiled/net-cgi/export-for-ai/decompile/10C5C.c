/*
 * func-name: sub_10C5C
 * func-address: 0x10c5c
 * callers: 0x10ca8, 0x10e78, 0x10f10
 * callees: 0x105cc
 */

int __fastcall sub_10C5C(int a1)
{
  int result; // $v0

  result = sub_105CC(a1);
  if ( !result )
    return use_default_lang();
  return result;
}
