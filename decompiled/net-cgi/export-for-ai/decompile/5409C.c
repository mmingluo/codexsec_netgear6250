/*
 * func-name: sub_5409C
 * func-address: 0x5409c
 * callers: none
 * callees: none
 */

void (**__fastcall sub_5409C(int a1))(void *ptr)
{
  void *(**v1)(size_t); // $v0
  void (**result)(void *); // $v0

  if ( a1 )
  {
    v1 = *(void *(***)(size_t))a1;
    if ( !*(_DWORD *)a1 )
      v1 = &malloc;
    off_802F0 = (void *(*)(size_t))v1;
    result = *(void (***)(void *))(a1 + 4);
    if ( !result )
      result = &free;
  }
  else
  {
    off_802F0 = (void *(*)(size_t))&malloc;
    result = &free;
  }
  off_802F4 = (void (*)(void *))result;
  return result;
}
