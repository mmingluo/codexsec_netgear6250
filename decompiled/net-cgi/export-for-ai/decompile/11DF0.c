/*
 * func-name: cgi_setregister
 * func-address: 0x11df0
 * callers: 0xe0d4
 * callees: 0x10ffc, 0x11a00, 0x50630, 0x50834
 */

int *__fastcall cgi_setregister(_DWORD *a1, int a2)
{
  char *v2; // $v0
  int v5; // $v0
  int v6; // $s1
  int *result; // $v0
  char **i; // $s0
  char *v9; // $t9

  v2 = (char *)cgi_action;
  cgi_action[0] = 0;
  while ( 1 )
  {
    v2 += 4;
    if ( v2 == &accept_lang )
      break;
    *(_DWORD *)v2 = 0;
  }
  v5 = cgi_value((int)"submit_flag", a1, a2);
  v6 = v5;
  if ( v5 )
  {
    result = (int *)check_timestamp(v5);
    if ( !result )
    {
      for ( i = &funcs_noauth; *i; i += 3 )
      {
        result = (int *)dni_strcmp(*i, v6);
        if ( !result )
        {
          v9 = i[2];
          cgi_action[(_DWORD)i[1]] = 1;
          return (int *)((int (__fastcall *)(_DWORD *, int))v9)(a1, a2);
        }
      }
    }
  }
  else
  {
    _nprintf("Error: cgi_setregister, not found submit_flag.\n");
    result = &ts_flag;
    ts_flag = 1;
  }
  return result;
}
