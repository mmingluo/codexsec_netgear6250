/*
 * func-name: dni_is_begin_with
 * func-address: 0x51ba4
 * callers: 0x35c18, 0x37020, 0x51c14
 * callees: 0x50860, 0x50884
 */

bool __fastcall dni_is_begin_with(const char *a1, const char *a2)
{
  _BOOL4 result; // $v0
  size_t v5; // $v0

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v5 = dni_strlen(a2);
      return dni_strncmp(a1, a2, v5) == 0;
    }
  }
  return result;
}
