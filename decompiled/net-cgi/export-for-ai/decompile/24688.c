/*
 * func-name: sub_24688
 * func-address: 0x24688
 * callers: none
 * callees: 0x2381c, 0xfe180
 */

int __fastcall sub_24688(int a1)
{
  _DWORD dest[9]; // [sp+1Ch] [-24h] BYREF

  memcpy(dest, off_7E358, sizeof(dest));
  return value_in_array(a1, dest);
}
