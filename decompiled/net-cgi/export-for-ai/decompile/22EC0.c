/*
 * func-name: create_session_id
 * func-address: 0x22ec0
 * callers: 0xc6c8, 0xcbb4, 0x18e44, 0x19568, 0x3bd3c
 * callees: 0x151a0, 0x15244, 0x501f0, 0x50630, 0x5078c, 0xfe078, 0xfe168
 */

unsigned int __fastcall create_session_id(unsigned int a1)
{
  unsigned int v1; // $s0
  _BYTE v3[32]; // [sp+24h] [-24h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    init_random();
    v1 = get_rand_num() % 0x55D4A80u + 10000000;
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("\n ts:%ld");
  dni_snprintf(v3, 32, "%ld", v1);
  dni_system("/tmp/cookie", 0, "/bin/echo", v3, 0);
  return v1;
}
