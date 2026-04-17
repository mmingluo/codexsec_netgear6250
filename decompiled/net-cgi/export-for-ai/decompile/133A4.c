/*
 * func-name: sub_133A4
 * func-address: 0x133a4
 * callers: none
 * callees: 0x22b60
 */

int __fastcall sub_133A4(FILE *a1)
{
  const char *serial_number; // $v0

  serial_number = (const char *)get_serial_number(a1);
  return fputs(serial_number, a1);
}
