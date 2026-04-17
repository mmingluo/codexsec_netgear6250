/*
 * func-name: set_soap_action
 * func-address: 0x2b0c8
 * callers: 0x2b16c, 0x2b668, 0x2be6c, 0x2beb4, 0x2cbc0, 0x325c0
 * callees: 0x501f0, 0x5078c, 0xfe168
 */

int __fastcall set_soap_action(int a1)
{
  _BYTE v2[128]; // [sp+24h] [-84h] BYREF

  dni_snprintf(v2, 128, "%s%d", "/tmp/soap_action_", a1);
  dni_system(v2, 0, "/bin/echo", "1", 0);
  return _stack_chk_guard;
}
