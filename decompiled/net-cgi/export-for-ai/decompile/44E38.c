/*
 * func-name: sub_44E38
 * func-address: 0x44e38
 * callers: none
 * callees: 0x50834, 0x51278
 */

int __fastcall sub_44E38(FILE *a1)
{
  int v2; // $s0
  const char *v3; // $a0
  int (__fastcall *v4)(const char *, FILE *); // $t9
  FILE *v5; // $a1

  v2 = cat_file("/tmp/wps_process_state");
  if ( dni_strcmp(v2, "2") && dni_strcmp(v2, "3") && dni_strcmp(v2, "start") )
  {
    if ( dni_strcmp(v2, "1") )
    {
      v3 = (const char *)v2;
      v4 = (int (__fastcall *)(const char *, FILE *))&fputs;
      v5 = a1;
      return v4(v3, v5);
    }
    v3 = (const char *)&word_30;
  }
  else
  {
    v3 = (_BYTE *)&word_32;
  }
  v4 = (int (__fastcall *)(const char *, FILE *))&fputc;
  v5 = a1;
  return v4(v3, v5);
}
