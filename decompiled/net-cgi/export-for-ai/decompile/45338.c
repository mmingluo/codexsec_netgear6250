/*
 * func-name: sub_45338
 * func-address: 0x45338
 * callers: none
 * callees: 0x3f494, 0x45160, 0x50834, 0xfe12c, 0xfe168, 0xfe188
 */

int __fastcall sub_45338(FILE *stream, int *a2)
{
  char *v4; // $s2
  char *v5; // $s1
  const char *v6; // $a0
  int v7; // $v0
  int v8; // $s0
  int v9; // $a0
  char *v10; // $a1
  int v11; // $v0
  const char *v12; // $a0
  const char *v13; // $v0
  char v15[128]; // [sp+1Ch] [-84h] BYREF

  if ( *a2 && !dni_strcmp(*a2, "wla_") )
  {
    v6 = "wla_";
    v4 = an_mode_2;
    v5 = an_mode_1;
  }
  else
  {
    v4 = mode_3;
    v5 = mode_2;
    v6 = "wl_";
  }
  v7 = wlname(v6, "simple_mode", (int)v15);
  v8 = config_get(v7);
  if ( dni_strcmp(v8, "3") && dni_strcmp(v8, "5") && dni_strcmp(v8, "6") )
  {
    if ( !dni_strcmp(v8, "2") )
      goto LABEL_16;
    if ( !dni_strcmp(v8, "1") )
    {
      v12 = mode_1;
      goto LABEL_9;
    }
    if ( !dni_strcmp(v8, "7") )
    {
LABEL_16:
      v12 = v5;
      goto LABEL_9;
    }
    v9 = v8;
    v10 = "8";
  }
  else
  {
    v9 = *a2;
    v10 = "wl_";
  }
  v11 = dni_strcmp(v9, v10);
  v12 = v4;
  if ( v11 )
    v12 = an_mode_3;
LABEL_9:
  v13 = mode_string(v12);
  fprintf(stream, "%s ", v13);
  return _stack_chk_guard;
}
