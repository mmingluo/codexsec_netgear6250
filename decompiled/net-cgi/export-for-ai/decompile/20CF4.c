/*
 * func-name: have_important_patches
 * func-address: 0x20cf4
 * callers: 0x125dc, 0x210b4
 * callees: 0x50630, 0x507dc, 0x508dc, 0x50934, 0x51278, 0xfe078, 0xfe14c, 0xfe168
 */

bool have_important_patches()
{
  _BOOL4 v0; // $s3
  int v1; // $v0
  int v2; // $v0
  char *v3; // $s2
  int v4; // $v0
  char *v5; // $s5
  char *v6; // $s7
  char *v7; // $s1
  int v8; // $v0
  char *v9; // $s4
  char *v10; // $s6
  _BOOL4 result; // $v0
  int v12; // $s0
  int v13; // $s0
  int v14; // $s0
  int v15; // $s0
  int v16; // $s3
  int v17; // $s0
  char s[64]; // [sp+2Ch] [-84h] BYREF
  char v19[64]; // [sp+6Ch] [-44h] BYREF

  v0 = 0;
  v1 = cat_file("/firmware_version");
  dni_strlcpy(s, v1, 64);
  v2 = cat_file("/tmp/auto_version");
  dni_strlcpy(v19, v2, 64);
  if ( !dni_strstr(v19, ".") || !dni_strstr(s, ".") )
    return v0;
  v3 = strtok(s, ".");
  v4 = *v3;
  if ( v4 == 118 )
  {
    ++v3;
  }
  else if ( v4 == 86 )
  {
    ++v3;
  }
  v5 = strtok(0, ".");
  v6 = strtok(0, ".");
  v7 = strtok(v19, ".");
  v8 = *v7;
  if ( v8 == 118 )
  {
    ++v7;
  }
  else if ( v8 == 86 )
  {
    ++v7;
  }
  v9 = strtok(0, ".");
  v10 = strtok(0, ".");
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("cur_major(%s %s %s), new_major(%s %s %s)");
  v0 = 0;
  if ( !v3 || !v5 )
    return v0;
  result = 0;
  if ( v6 && v7 && v9 )
  {
    if ( v10 )
    {
      v0 = 1;
      v12 = dni_atoi(v7);
      if ( dni_atoi(v3) >= v12 )
      {
        v13 = dni_atoi(v7);
        if ( v13 != dni_atoi(v3) || (v17 = dni_atoi(v9), dni_atoi(v5) >= v17) )
        {
          v0 = 0;
          v14 = dni_atoi(v7);
          if ( v14 == dni_atoi(v3) )
          {
            v15 = dni_atoi(v9);
            if ( v15 == dni_atoi(v5) )
            {
              v16 = dni_atoi(v10);
              v0 = dni_atoi(v6) < v16;
            }
          }
        }
      }
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("[have_important_patches] curver: %s, newver: %s, ret: %d");
    }
    return v0;
  }
  return result;
}
