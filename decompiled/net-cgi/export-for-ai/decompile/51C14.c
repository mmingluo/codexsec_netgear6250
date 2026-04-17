/*
 * func-name: get_info_from_session_file
 * func-address: 0x51c14
 * callers: 0x35c18, 0x37020
 * callees: 0x5078c, 0x507dc, 0x50860, 0x51ba4, 0xfe140, 0xfe168
 */

int __fastcall get_info_from_session_file(_BYTE *a1, unsigned int a2, const char *a3, const char *a4, int a5)
{
  size_t v9; // $v0
  const char *v10; // $s1
  int v11; // $a1
  int i; // $v1
  char s[512]; // [sp+24h] [-204h] BYREF

  memset(s, 0, sizeof(s));
  v9 = 512;
  if ( a2 < 0x201 )
    v9 = a2;
  *a1 = 0;
  dni_snprintf(s, v9, "%s%d=", a4, a5);
  if ( dni_is_begin_with(a3, s) )
  {
    v10 = &a3[dni_strlen(a3)];
    v11 = (int)&a3[dni_strlen(s)];
    if ( v10 != (const char *)v11 )
    {
      for ( i = *v10; i != 59; i = *v10 )
      {
        if ( --v10 == (const char *)v11 )
          break;
      }
    }
    *v10 = 0;
    dni_strlcpy((int)a1, v11, a2);
  }
  return _stack_chk_guard;
}
