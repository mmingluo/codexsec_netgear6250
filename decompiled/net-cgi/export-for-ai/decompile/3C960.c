/*
 * func-name: sub_3C960
 * func-address: 0x3c960
 * callers: none
 * callees: 0x152d8, 0xfdf80
 */

void __fastcall sub_3C960(int a1, int *a2)
{
  int *v2; // $s0
  _BYTE *timestamp; // $s1
  int v4; // $a0

  if ( *a2 )
  {
    v2 = a2 + 1;
    timestamp = get_timestamp(*a2);
    while ( 1 )
    {
      v4 = *(v2 - 1);
      if ( !v4 )
        break;
      config_set(v4, timestamp);
      ++v2;
    }
  }
}
