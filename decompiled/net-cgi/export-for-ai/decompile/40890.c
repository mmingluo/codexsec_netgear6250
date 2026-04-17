/*
 * func-name: check_change
 * func-address: 0x40890
 * callers: 0x41ac8
 * callees: 0x10ffc, 0x5078c, 0x50834, 0x50934, 0xfe008, 0xfe12c
 */

int __fastcall check_change(_DWORD *a1, int a2)
{
  int i; // $s0
  int v5; // $v0
  int v6; // $s0
  int v8; // $v0
  _BYTE *v9; // $s1
  char **v10; // $s0
  char *v11; // $a0
  const char *v12; // $v0
  _BYTE *v13; // $a0
  _BYTE *v14; // $s2
  int v15; // $s1
  _BYTE *v16; // $a0
  _DWORD *v17; // $v0
  int v18; // $a2
  int v19; // $v0
  int *v20; // $s2
  int j; // $s1
  int v22; // $a0
  int v23; // $a1
  bool v24; // dc
  _BOOL4 v25; // $v0
  _BYTE v26[512]; // [sp+18h] [-5B0h] BYREF
  _BYTE v27[640]; // [sp+218h] [-3B0h] BYREF
  _BYTE v28[208]; // [sp+498h] [-130h] BYREF
  int v29; // [sp+568h] [-60h]
  _BYTE *v30; // [sp+56Ch] [-5Ch]
  char *v31; // [sp+574h] [-54h]
  char v32; // [sp+584h] [-44h] BYREF
  int v33; // [sp+5A0h] [-28h]

  for ( i = 0; i != 28; ++i )
  {
    v5 = cgi_value((int)off_7CDD4[i], a1, a2);
    *(_DWORD *)&v28[i * 4 + 192] = v5;
    if ( !v5 )
      return -1;
  }
  v8 = dni_atoi(v29);
  if ( *v30 == 51 )
  {
    v24 = v8 != 0;
    v25 = v8 < 7;
    if ( v24 )
    {
      if ( v25 )
        *v30 = 51;
      else
        *v30 = 53;
    }
    else
    {
      *v30 = 54;
    }
  }
  v9 = v26;
  v10 = off_7CE44;
  do
  {
    v11 = *v10++;
    v12 = (const char *)config_get(v11);
    v13 = v9;
    v9 += 64;
    dni_snprintf(v13, 64, "%s", v12);
  }
  while ( v10 != off_7CE94 );
  v14 = v26;
  v15 = 0;
  v6 = 0;
  do
  {
    v16 = v14;
    v17 = &v28[v15 + 192];
    v15 += 4;
    v14 += 64;
    if ( dni_strcmp(v16, *v17) )
      v6 = 1;
  }
  while ( v15 != 44 );
  if ( config_invmatch("wps_lock_down", v27, v18) )
    v6 = 1;
  v19 = *v31;
  if ( v19 == 50 )
  {
    v20 = (int *)&v32;
    for ( j = 11; j != 18; ++j )
    {
      v22 = j << 6;
      v23 = *v20++;
      if ( dni_strcmp(&v26[v22], v23) )
        v6 = 1;
    }
  }
  else if ( v19 != 49 && dni_strcmp(v28, v33) )
  {
    return 1;
  }
  return v6;
}
