/*
 * func-name: get_wpapass
 * func-address: 0x30600
 * callers: 0x307a0, 0x308cc, 0x309f8, 0x30ac0
 * callees: 0x2f0f8, 0x4aa94, 0x507dc, 0xfe028, 0xfe0d8, 0xfe12c, 0xfe168, 0xfe1c8
 */

void *__fastcall get_wpapass(int a1)
{
  char *v2; // $v0
  const char *v3; // $v0
  char *v4; // $s1
  int v5; // $v0
  const char *v6; // $a1
  char *v7; // $v0
  int passphrase_show_in_value; // $v0
  void *v9; // $s0
  char v11[128]; // [sp+1Ch] [-C8h] BYREF
  char dest[32]; // [sp+9Ch] [-48h] BYREF
  char v13[32]; // [sp+BCh] [-28h] BYREF

  dni_strlcpy(dest, a1, 32);
  dni_strlcpy(v13, a1, 32);
  v2 = strcat(dest, "sectype");
  v3 = (const char *)config_get(v2);
  v4 = strdup(v3);
  v5 = *v4;
  switch ( v5 )
  {
    case '3':
      v6 = "wpa1_psk";
      break;
    case '4':
      v6 = "wpa_aes_psk";
      break;
    case '5':
      v6 = "wpa2_tkip_psk";
      break;
    case '6':
      v6 = "wpa2_psk";
      break;
    default:
      v6 = "wpas_psk";
      break;
  }
  v7 = strcat(v13, v6);
  passphrase_show_in_value = get_passphrase_show_in_value(v7);
  dni_strlcpy(v11, passphrase_show_in_value, 128);
  v9 = reparse(v11, 1);
  free(v4);
  return v9;
}
