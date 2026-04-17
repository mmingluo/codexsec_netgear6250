/*
 * func-name: sub_16CFC
 * func-address: 0x16cfc
 * callers: none
 * callees: 0x5078c, 0x507c4, 0x507dc, 0x50808, 0xfe02c, 0xfe0ec, 0xfe140, 0xfe14c, 0xfe168, 0xfe1f8
 */

void *sub_16CFC()
{
  int v0; // $v0
  FILE *v1; // $s0
  char *v2; // $s2
  char command[128]; // [sp+1Ch] [-104h] BYREF
  char v5[128]; // [sp+9Ch] [-84h] BYREF

  memset(v5, 0, sizeof(v5));
  dni_snprintf(command, 128, "wl -i wl0.1 rate > /tmp/get_mode_value");
  system(command);
  v0 = fopen64("/tmp/get_mode_value", "r");
  v1 = (FILE *)v0;
  if ( v0 )
  {
    dni_fgets(v5, 128, v0);
    v2 = strtok(v5, " ");
    dni_strlcpy(&unk_999E8, "", 128);
    dni_strlcat(&unk_999E8, v2, 128);
    dni_strlcat(&unk_999E8, "M", 128);
    fclose(v1);
  }
  return &unk_999E8;
}
