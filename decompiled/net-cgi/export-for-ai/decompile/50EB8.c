/*
 * func-name: is_weak_password
 * func-address: 0x50eb8
 * callers: 0x18e44, 0x19568, 0x1a318, 0x2a638, 0x2b16c, 0x3bd3c, 0x425ec
 * callees: 0x50834, 0x50860, 0x50ae4
 */

bool __fastcall is_weak_password(char *string)
{
  int v1; // $s2
  _BOOL4 v4; // $s1
  int v5; // $s1
  size_t v6; // $v0
  int v7; // $s1
  char *v8; // $a0
  signed int i; // $v1
  bool v10; // dc
  _BOOL4 v11; // $v0

  v1 = 1;
  if ( string && dni_strcmp(string, "") )
  {
    v4 = regex_check_format(string, "^.*[a-z]+.*$") != 0;
    v5 = v4 + (regex_check_format(string, "^.*[A-Z]+.*$") != 0);
    v7 = v5 + (regex_check_format(string, "^.*[0-9]+.*$") != 0);
    v6 = dni_strlen(string);
    v8 = string;
    for ( i = 0; i < (int)v6; ++i )
    {
      if ( (*(_WORD *)(_ctype_b + 2 * *v8) & 0x840) == 0x40 )
      {
        ++v7;
        break;
      }
      ++v8;
    }
    v1 = 1;
    if ( v7 >= 3 )
    {
      v10 = v6 < 6;
      v11 = v6 < 0x21;
      if ( !v10 && v11 )
        return regex_check_format(string, "^.*(.)\\1{2}.*$") != 0;
    }
  }
  return v1;
}
