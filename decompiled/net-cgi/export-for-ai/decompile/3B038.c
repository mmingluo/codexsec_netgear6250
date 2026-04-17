/*
 * func-name: sub_3B038
 * func-address: 0x3b038
 * callers: none
 * callees: 0x152d8
 */

void __fastcall sub_3B038(FILE *stream, int *a2)
{
  const char *timestamp; // $v0

  if ( *a2 )
  {
    timestamp = get_timestamp(*a2);
    fputs(timestamp, stream);
  }
}
