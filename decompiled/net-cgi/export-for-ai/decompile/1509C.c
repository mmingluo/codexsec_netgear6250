/*
 * func-name: sub_1509C
 * func-address: 0x1509c
 * callers: none
 * callees: 0xfdfa0
 */

void __fastcall sub_1509C(FILE *stream, int *a2)
{
  int v3; // $a0
  int v4; // $a1

  v3 = *a2;
  if ( *a2 )
  {
    v4 = a2[1];
    if ( v4 )
    {
      if ( config_match(v3, v4) )
        fputs("disabled style=\"color: #AEAEAE;\"", stream);
    }
  }
}
