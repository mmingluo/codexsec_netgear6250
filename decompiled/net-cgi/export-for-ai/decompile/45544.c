/*
 * func-name: sub_45544
 * func-address: 0x45544
 * callers: none
 * callees: 0x3f494, 0x507dc, 0x50834, 0xfe12c, 0xfe168, 0xfe1b4
 */

int __fastcall sub_45544(FILE *stream, int *a2)
{
  int v4; // $v0
  int v5; // $a0
  char *v6; // $a1
  int v7; // $v0
  int v8; // $v0
  const char *v9; // $a0
  int v10; // $v0
  int v11; // $s0
  int v12; // $a0
  char *v13; // $a1
  int v14; // $v0
  const char *v15; // $a0
  int v17; // $v0
  int v18; // $v0
  int v19; // $v0
  int v20; // $v0
  int v21; // $v0
  int v22; // $v0
  char *v23; // $a1
  char v24[128]; // [sp+1Ch] [-A8h] BYREF
  _BYTE v25[8]; // [sp+9Ch] [-28h] BYREF
  _BYTE v26[8]; // [sp+A4h] [-20h] BYREF
  _BYTE v27[8]; // [sp+ACh] [-18h] BYREF
  _BYTE v28[8]; // [sp+B4h] [-10h] BYREF

  v4 = dni_strcmp(host_name, "EX6200v2");
  v5 = *a2;
  if ( v4 )
  {
    if ( !v5 || dni_strcmp(v5, "wla_") )
    {
      v7 = config_get("cgi_mode_1");
      dni_strlcpy(v25, v7, 8);
      v8 = config_get("cgi_mode_2");
      dni_strlcpy(v26, v8, 8);
      v6 = (char *)config_get("cgi_mode_3");
      goto LABEL_8;
    }
    v20 = config_get("cgi_mode_1");
    dni_strlcpy(v25, v20, 8);
    v21 = config_get("cgi_an_mode_1");
    dni_strlcpy(v26, v21, 8);
    v22 = config_get("cgi_an_mode_2");
    dni_strlcpy(v27, v22, 8);
    v23 = (char *)config_get("cgi_an_mode_3");
LABEL_21:
    dni_strlcpy(v28, v23, 8);
    v9 = "wla_";
    goto LABEL_9;
  }
  if ( v5 && !dni_strcmp(v5, "wla_") )
  {
    dni_strlcpy(v25, mode_1, 8);
    dni_strlcpy(v26, an_mode_1, 8);
    dni_strlcpy(v27, an_mode_2, 8);
    v23 = an_mode_3;
    goto LABEL_21;
  }
  dni_strlcpy(v25, mode_1, 8);
  dni_strlcpy(v26, mode_2, 8);
  v6 = mode_3;
LABEL_8:
  dni_strlcpy(v27, v6, 8);
  v9 = "wl_";
LABEL_9:
  v10 = wlname(v9, "simple_mode", (int)v24);
  v11 = config_get(v10);
  if ( dni_strcmp(v11, "3") && dni_strcmp(v11, "5") && dni_strcmp(v11, "6") )
  {
    v17 = dni_strcmp(v11, "2");
    v15 = v26;
    if ( !v17 )
      goto LABEL_14;
    v18 = dni_strcmp(v11, "1");
    v15 = v25;
    if ( !v18 )
      goto LABEL_14;
    v19 = dni_strcmp(v11, "7");
    v15 = v26;
    if ( !v19 )
      goto LABEL_14;
    v12 = v11;
    v13 = "8";
  }
  else
  {
    v12 = *a2;
    v13 = "wl_";
  }
  v14 = dni_strcmp(v12, v13);
  v15 = v27;
  if ( v14 )
    v15 = v28;
LABEL_14:
  fputs(v15, stream);
  return _stack_chk_guard;
}
