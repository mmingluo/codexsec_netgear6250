/*
 * func-name: support_modes
 * func-address: 0x33398
 * callers: 0x33468, 0x33580
 * callees: 0x5078c, 0x50834
 */

char *__fastcall support_modes(int a1)
{
  byte_B4CD8 = 0;
  if ( dni_strcmp(a1, "2.4G") )
    dni_snprintf(&byte_B4CD8, 64, "%sMbps,%sMbps,%sMbps,%sMbps,Auto", "54", "347", "800", "1733");
  else
    dni_snprintf(&byte_B4CD8, 64, "%sMbps,%sMbps,%sMbps,Auto", "54", "216", "450");
  return &byte_B4CD8;
}
