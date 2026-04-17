/*
 * func-name: sub_4A850
 * func-address: 0x4a850
 * callers: none
 * callees: 0x22c08
 */

int __fastcall sub_4A850(FILE *a1)
{
  const char *txrate; // $v0

  txrate = (const char *)get_txrate();
  return fputs(txrate, a1);
}
