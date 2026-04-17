/*
 * func-name: sub_1BEAC
 * func-address: 0x1beac
 * callers: 0x1c45c, 0x1c648
 * callees: 0x1be38, 0x5078c, 0x50860
 */

int __fastcall sub_1BEAC(int a1)
{
  char *v2; // $v0
  int i; // $a0
  char v4; // $t1
  char v5; // $t2
  char *v6; // $t1

  upgrade_status(a1 + 1000);
  dni_snprintf(&unk_99E7C, 4096, "%-25s [", "Writing Image");
  v2 = (char *)&unk_99E7C + dni_strlen(&unk_99E7C);
  for ( i = 0; i != 25; ++i )
  {
    v4 = 35;
    if ( i >= 25 * a1 / 100 )
      v4 = 32;
    v5 = v4;
    v6 = &v2[i];
    *v6 = v5;
  }
  v2[25] = 0;
  return _nprintf("%s] %3d%%");
}
