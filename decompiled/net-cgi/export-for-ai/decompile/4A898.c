/*
 * func-name: sub_4A898
 * func-address: 0x4a898
 * callers: none
 * callees: 0x22c78
 */

int __fastcall sub_4A898(FILE *a1)
{
  const char *txrate_5g; // $v0

  txrate_5g = (const char *)get_txrate_5g();
  return fprintf(a1, "%s", txrate_5g);
}
