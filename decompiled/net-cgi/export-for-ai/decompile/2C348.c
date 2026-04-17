/*
 * func-name: sub_2C348
 * func-address: 0x2c348
 * callers: none
 * callees: 0x2c1d8
 */

int __fastcall sub_2C348(char *a1)
{
  delete_device("block_device_mac", a1);
  return add_device("allow_device_mac", a1);
}
