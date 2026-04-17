/*
 * func-name: add_one_update_info
 * func-address: 0x1d224
 * callers: 0x1d2ec
 * callees: 0x50630, 0x5078c, 0x507dc, 0xfdf8c
 */

int *__fastcall add_one_update_info(int a1, char a2)
{
  _DWORD *v2; // $v0
  int v3; // $s0
  int *result; // $v0
  _BYTE v5[8]; // [sp+20h] [-8h] BYREF

  dni_snprintf(v5, 6, "%c%d=", a2, a1);
  v2 = malloc(0x101Cu);
  v3 = (int)v2;
  if ( !v2 )
    return (int *)_nprintf(" malloc failed !\n");
  v2[1030] = 0;
  dni_strlcpy(v2, v5, 5);
  *(_BYTE *)(v3 + 5) = 0;
  *(_BYTE *)(v3 + 21) = 0;
  result = &upd_end;
  if ( upd_head )
    *(_DWORD *)(upd_end + 4120) = v3;
  else
    upd_head = v3;
  upd_end = v3;
  return result;
}
