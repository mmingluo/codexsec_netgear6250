/*
 * func-name: sub_483C4
 * func-address: 0x483c4
 * callers: none
 * callees: 0xfdfa0
 */

int __fastcall sub_483C4(FILE *stream)
{
  const char *v2; // $a0

  if ( config_match("wps_status", "5") )
    v2 = "dnintg-locked";
  else
    v2 = "dnintg-unlock";
  return fputs(v2, stream);
}
