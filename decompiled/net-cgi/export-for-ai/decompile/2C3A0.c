/*
 * func-name: sub_2C3A0
 * func-address: 0x2c3a0
 * callers: none
 * callees: 0x2c1d8
 */

int __fastcall sub_2C3A0(char *a1)
{
  delete_device("allow_device_mac", a1);
  return add_device("block_device_mac", a1);
}
