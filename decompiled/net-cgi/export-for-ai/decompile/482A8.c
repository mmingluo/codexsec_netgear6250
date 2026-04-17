/*
 * func-name: sub_482A8
 * func-address: 0x482a8
 * callers: none
 * callees: 0xfdfa0, 0xfe1b4
 */

int __fastcall sub_482A8(FILE *stream, _DWORD *a2)
{
  FILE *v4; // $a1
  const char *v5; // $a0

  if ( !*a2 )
    fputs("dnintg-four-bars", stream);
  if ( config_match(*a2, "100") )
  {
    v5 = "dnintg-four-bars";
    goto LABEL_9;
  }
  if ( config_match(*a2, "50") )
  {
    v5 = "dnintg-three-bars";
LABEL_9:
    v4 = stream;
    return fputs(v5, v4);
  }
  if ( config_match(*a2, "25") )
  {
    v5 = "dnintg-two-bars";
    goto LABEL_9;
  }
  if ( config_match(*a2, "5") )
  {
    v4 = stream;
    v5 = "dnintg-one-bar";
  }
  else
  {
    v4 = stream;
    v5 = "dnintg-four-bars";
  }
  return fputs(v5, v4);
}
