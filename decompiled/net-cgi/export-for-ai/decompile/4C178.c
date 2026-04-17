/*
 * func-name: config_simple_mode_5g
 * func-address: 0x4c178
 * callers: 0x3f020, 0x4f910
 * callees: 0x10ffc, 0x50834, 0x50934, 0xfdf80
 */

int __fastcall config_simple_mode_5g(_DWORD *a1, int a2)
{
  int result; // $v0
  int v5; // $s0
  char *v6; // $s1
  int v7; // $s0
  int v8; // $v0
  char *v9; // $a1

  result = cgi_value((int)"wifiChannel5g", a1, a2);
  v5 = result;
  if ( result )
  {
    config_set("wla_hidden_channel", result);
    result = cgi_value((int)"clientMode5g", a1, a2);
    v6 = (char *)result;
    if ( result )
    {
      v7 = dni_atoi(v5);
      v8 = dni_strcmp(v6, "3");
      v9 = v6;
      if ( !v8 )
      {
        if ( v7 )
        {
          v9 = "3";
          if ( v7 >= 7 )
            v9 = "5";
        }
        else
        {
          v9 = "6";
        }
      }
      return config_set("wla_simple_mode", v9);
    }
  }
  return result;
}
