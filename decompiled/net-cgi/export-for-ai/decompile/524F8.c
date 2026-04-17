/*
 * func-name: sub_524F8
 * func-address: 0x524f8
 * callers: 0x52b58
 * callees: 0x523dc, 0xfdf98, 0xfdfc8, 0xfdfe0, 0xfdff0, 0xfe06c, 0xfe070, 0xfe08c, 0xfe0cc, 0xfe0f8, 0xfe16c
 */

// local variable allocation has failed, the output may be wrong!
char *__usercall sub_524F8@<$v0>(int a1@<$a1>, _DWORD *a2@<$a0>, double a3@<$f13:$f12>, double a4@<$f15:$f14>)
{
  int v5; // $s1
  int v6; // $s2
  char *v7; // $v0
  char *v8; // $s0
  double v10; // $f12 OVERLAPPED
  double v11; // $f14 OVERLAPPED
  char *v12; // $v0
  double v13; // $f12
  double v14; // $f12 OVERLAPPED
  double v15; // $f14 OVERLAPPED
  char *v16; // $v0

  v5 = a2[7];
  v6 = a2[6];
  if ( a3 == a4 )
  {
    if ( a1 )
      v7 = sub_523DC(a1, 2);
    else
      v7 = (char *)off_802F0(2u);
    v8 = v7;
    if ( v7 )
      strcpy(v7, "0");
  }
  else if ( v10 > v11 || v10 < v11 )
  {
    if ( a1 )
      v12 = sub_523DC(a1, 64);
    else
      v12 = (char *)off_802F0(0x40u);
    v8 = v12;
    if ( v12 )
    {
      floor(v13);
      if ( v14 > v15 || v14 >= v15 )
      {
        if ( v14 >= v15 && v14 <= v15 )
          sprintf(v8, "%f", v6, v5);
        else
          sprintf(v8, "%e", v6, v5);
      }
      else
      {
        sprintf(v8, "%.0f", v6, v5);
      }
    }
  }
  else
  {
    if ( a1 )
      v16 = sub_523DC(a1, 21);
    else
      v16 = (char *)off_802F0(0x15u);
    v8 = v16;
    if ( v16 )
      sprintf(v16, "%d", a2[5]);
  }
  return v8;
}
