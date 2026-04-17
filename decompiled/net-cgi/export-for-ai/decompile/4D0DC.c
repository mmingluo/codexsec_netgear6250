/*
 * func-name: config_secwpa
 * func-address: 0x4d0dc
 * callers: 0x312c0, 0x31b24, 0x3f020, 0x3fadc, 0x4d2e4, 0x4d4ac, 0x4f72c, 0x4f910
 * callees: 0x23dac, 0x507dc, 0x50834, 0xfdf80, 0xfe0d8, 0xfe168
 */

int __fastcall config_secwpa(char *a1, char *a2, char *a3)
{
  char *v7; // $v0
  int v8; // $v0
  const char *v9; // $a1
  char *v10; // $v0
  const char *v11; // $a0
  char dest[64]; // [sp+1Ch] [-84h] BYREF
  char v13[64]; // [sp+5Ch] [-44h] BYREF

  if ( dni_strcmp(a2, "") && a2 && a3 )
  {
    if ( is_valid_psk(a3) )
    {
      dni_strlcpy(dest, a1, 64);
      dni_strlcpy(v13, a1, 64);
      v7 = strcat(dest, "sectype");
      config_set(v7, a2);
      v8 = *a2;
      switch ( v8 )
      {
        case '3':
          v9 = "wpa1_psk";
          break;
        case '4':
          v9 = "wpa_aes_psk";
          break;
        case '5':
          v9 = "wpa2_tkip_psk";
          break;
        case '6':
          v9 = "wpa2_psk";
          break;
        default:
          v9 = "wpas_psk";
          break;
      }
      v10 = strcat(v13, v9);
      config_set(v10, a3);
      if ( a1 == "wl_" )
      {
        v11 = "wl0.1_wpa_psk";
      }
      else if ( a1 == "wla_" )
      {
        v11 = "wla0.1_wpa_psk";
      }
      else
      {
        if ( a1 != "wla_2nd_" )
          return _stack_chk_guard;
        v11 = "wla0.12_wpa_psk";
      }
      config_set(v11, a3);
      return _stack_chk_guard;
    }
    http_code = (_DWORD *)&stru_190;
  }
  return _stack_chk_guard;
}
