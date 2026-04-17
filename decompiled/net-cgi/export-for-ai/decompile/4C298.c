/*
 * func-name: config_secoff
 * func-address: 0x4c298
 * callers: 0x30f60, 0x31478, 0x3f020, 0x3fadc, 0x4d4ac, 0x4da40, 0x4de00, 0x4ef64, 0x4f910
 * callees: 0x507dc, 0xfdf80, 0xfe0d8, 0xfe168
 */

int __fastcall config_secoff(int a1)
{
  char *v1; // $v0
  char dest[64]; // [sp+1Ch] [-44h] BYREF

  dni_strlcpy(dest, a1, 64);
  v1 = strcat(dest, "sectype");
  config_set(v1, "1");
  return _stack_chk_guard;
}
