/*
 * func-name: get_timestamp
 * func-address: 0x152d8
 * callers: 0x3b038, 0x3b188, 0x3c490, 0x3c960, 0x3ca84, 0x3cc1c, 0x3ccf4, 0x3cdb8, 0x3ce7c, 0x3cf54, 0x3d000, 0x3d0d8, 0x3d4f0, 0x3d594, 0x3d920
 * callees: 0x151a0, 0x15244, 0x50630, 0xfdf80, 0xfe078
 */

_BYTE *__fastcall get_timestamp(int a1)
{
  signed int v2; // $s0
  signed int v3; // $s4
  unsigned int rand_num; // $v0
  _BYTE *v5; // $v1

  v2 = 0;
  init_random();
  v3 = get_rand_num() % 9u + 8;
  do
  {
    rand_num = get_rand_num();
    v5 = &byte_919A0[v2++];
    *v5 = rand_num % 0xA + 48;
  }
  while ( v2 < v3 );
  byte_919A0[v2] = 0;
  config_set("timestamp", byte_919A0);
  config_set(a1, byte_919A0);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("Timestamp:%s, flag:%s");
  return byte_919A0;
}
