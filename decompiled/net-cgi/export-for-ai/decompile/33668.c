/*
 * func-name: check_mode
 * func-address: 0x33668
 * callers: 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x33580, 0x5078c, 0x50834
 */

void *__fastcall check_mode(int a1, int a2)
{
  void *v2; // $s0
  const char *v5; // $a3

  v2 = (void *)a1;
  if ( !mode_is_supported(a2, a1) )
  {
    if ( dni_strcmp(a2, "2.4G") )
      v5 = "1733";
    else
      v5 = "450";
    v2 = &unk_B4D18;
    dni_snprintf(&unk_B4D18, 64, "%sMbps", v5);
  }
  return v2;
}
