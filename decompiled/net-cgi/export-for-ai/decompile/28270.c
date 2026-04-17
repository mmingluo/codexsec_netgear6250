/*
 * func-name: wl_freq_info
 * func-address: 0x28270
 * callers: 0x13b84, 0x28428, 0x45ae8, 0x45c94, 0x45e40
 * callees: 0x22330, 0x501f0, 0x5078c, 0x507c4, 0x50834, 0xfe02c, 0xfe168, 0xfe1f8
 */

int __fastcall wl_freq_info(int a1)
{
  const char *v2; // $s0
  int j; // $s0
  int v4; // $v0
  FILE *v5; // $s1
  _BYTE *i; // $v0
  int v7; // $v1
  _BYTE v9[256]; // [sp+2Ch] [-208h] BYREF
  _BYTE v10[256]; // [sp+12Ch] [-108h] BYREF

  enable_ap((int)"bgn");
  enable_ap((int)"an");
  if ( dni_strcmp(a1, "wla_") )
    v2 = "11g";
  else
    v2 = "11a";
  dni_snprintf(v10, 256, "wlan radio %s --channel > /tmp/wl_freq", v2);
  dni_system("/tmp/wl_freq", 0, "/sbin/wlan", "radio", v2);
  j = 0;
  v4 = fopen64("/tmp/wl_freq", "r");
  v5 = (FILE *)v4;
  if ( v4 )
  {
    dni_fgets(v9, 256, v4);
    for ( i = v9; *i == 32; ++i )
      ;
    for ( j = 0; ; j = 10 * j + v7 - 48 )
    {
      v7 = (char)*i;
      if ( (*(_WORD *)(_ctype_b + 2 * v7) & 8) == 0 )
        break;
      ++i;
    }
    fclose(v5);
  }
  return j;
}
