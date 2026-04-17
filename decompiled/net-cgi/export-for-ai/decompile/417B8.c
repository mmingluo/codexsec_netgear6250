/*
 * func-name: check_change_5g
 * func-address: 0x417b8
 * callers: 0x41ac8
 * callees: 0x10ffc, 0x2336c, 0x24418, 0x49a1c, 0x4ffe4, 0x5078c, 0x50834, 0x50934, 0xfdfb8, 0xfe008, 0xfe12c, 0xfe168
 */

int __fastcall check_change_5g(_DWORD *a1, int a2)
{
  int v4; // $s0
  char **v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int i; // $s1
  char *v9; // $s0
  int v10; // $s0
  int v11; // $s0
  int v12; // $s1
  _BYTE *v13; // $s1
  char **v14; // $s0
  char *v15; // $a0
  const char *v16; // $v0
  _BYTE *v17; // $a0
  _BYTE *v18; // $s2
  int v19; // $s1
  _DWORD *v20; // $v0
  _BYTE *v21; // $a0
  int v22; // $a2
  int v23; // $v0
  bool v25; // dc
  _BOOL4 v26; // $v0
  int *v27; // $s2
  int j; // $s1
  int v29; // $a0
  int v30; // $a1
  _BYTE v31[512]; // [sp+1Ch] [-584h] BYREF
  _BYTE v32[384]; // [sp+21Ch] [-384h] BYREF
  _BYTE v33[196]; // [sp+39Ch] [-204h] BYREF
  char *s; // [sp+460h] [-140h]
  int v35; // [sp+468h] [-138h]
  _BYTE *v36; // [sp+46Ch] [-134h]
  char *v37; // [sp+474h] [-12Ch]
  _BYTE v38[28]; // [sp+478h] [-128h] BYREF
  int v39; // [sp+494h] [-10Ch]
  _BYTE v40[256]; // [sp+49Ch] [-104h] BYREF

  v4 = 0;
  v5 = off_7CE94;
  do
  {
    v6 = cgi_value((int)*v5, a1, a2);
    *(_DWORD *)&v33[v4 * 4 + 192] = v6;
    if ( !v6 )
      return -1;
    v5 = &off_7CE94[++v4];
  }
  while ( v4 != 16 );
  v7 = dni_atoi(v35);
  if ( *v36 == 51 )
  {
    v25 = v7 != 0;
    v26 = v7 < 7;
    if ( v25 )
    {
      if ( v26 )
        *v36 = 51;
      else
        *v36 = 53;
    }
    else
    {
      *v36 = 54;
    }
  }
  for ( i = 0; i != 16; i += 4 )
  {
    v9 = *(char **)&v38[i + 12];
    if ( !is_valid_wep_passphrase(v9, 5, 10) && !is_valid_wep_passphrase(v9, 13, 26) )
      return -2;
  }
  v10 = -1;
  if ( strlen(s) < 0x100 )
  {
    conv_items_xss(s, v40, 256);
    v11 = 0;
    v12 = ssid_name_to_get(v40);
    while ( v11 < a2 )
    {
      if ( !is_valid_http_passwd(v12) )
        return -2;
      ++v11;
    }
    v13 = v31;
    v14 = &off_7CED4;
    do
    {
      v15 = *v14++;
      v16 = (const char *)config_get(v15);
      v17 = v13;
      v13 += 64;
      dni_snprintf(v17, 64, "%s", v16);
    }
    while ( v14 != off_7CF14 );
    v18 = v31;
    v19 = 0;
    v10 = 0;
    do
    {
      v20 = &v33[v19 + 192];
      v21 = v18;
      v19 += 4;
      v18 += 64;
      if ( dni_strcmp(v21, *v20) )
        v10 = 1;
    }
    while ( v19 != 44 );
    if ( config_invmatch("wps_lock_down", v32, v22) )
      v10 = 1;
    v23 = *v37;
    if ( v23 == 50 )
    {
      v27 = (int *)v38;
      for ( j = 7; j != 14; ++j )
      {
        v29 = j << 6;
        v30 = *v27++;
        if ( dni_strcmp(&v31[v29], v30) )
          v10 = 1;
      }
    }
    else if ( v23 != 49 && dni_strcmp(v33, v39) )
    {
      return 1;
    }
  }
  return v10;
}
