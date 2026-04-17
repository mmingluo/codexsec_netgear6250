/*
 * func-name: sub_52B58
 * func-address: 0x52b58
 * callers: 0x52d44, 0x534dc, 0x542f0, 0x54314
 * callees: 0x523dc, 0xfe0f8
 */

char *__usercall sub_52B58@<$v0>(int a1@<$a3>, _DWORD *a2@<$a0>, double a3@<$f13:$f12>, double a4@<$f15:$f14>)
{
  char *v4; // $s0
  char *result; // $v0
  int (*v6)(void); // $t9
  char *v7; // $v0
  char *v8; // $a0
  const char *v9; // $a1
  int v10; // $a1
  char *(__usercall *v11)@<$v0>(int@<$a1>, _DWORD *@<$a0>, double@<$f13:$f12>, double@<$f15:$f14>); // $t9
  char *v12; // $v0
  char *v13; // $v0
  const char *v14; // $a0

  if ( !a2 )
    return 0;
  v4 = 0;
  if ( a1 )
  {
    switch ( (unsigned __int8)a2[3] )
    {
      case 0u:
        v7 = sub_523DC(a1, 6);
        v4 = v7;
        if ( !v7 )
          return v4;
        v8 = v7;
        v9 = "false";
        break;
      case 1u:
        v13 = sub_523DC(a1, 5);
        v4 = v13;
        if ( !v13 )
          return v4;
        v8 = v13;
        v9 = "true";
        break;
      case 2u:
        v12 = sub_523DC(a1, 5);
        v4 = v12;
        if ( !v12 )
          return v4;
        v8 = v12;
        v9 = "null";
        break;
      case 3u:
        v10 = a1;
        v11 = sub_524F8;
        return v11(v10, a2, a3, a4);
      case 4u:
        a2 = (_DWORD *)a2[4];
        v10 = a1;
        goto LABEL_13;
      case 5u:
        goto LABEL_6;
      case 6u:
        goto LABEL_8;
      default:
        return v4;
    }
    strcpy(v8, v9);
    return v4;
  }
  switch ( (unsigned __int8)a2[3] )
  {
    case 0u:
      v14 = "false";
      return (char *)sub_52358(v14);
    case 1u:
      v14 = "true";
      return (char *)sub_52358(v14);
    case 2u:
      v14 = "null";
      return (char *)sub_52358(v14);
    case 3u:
      v10 = 0;
      v11 = sub_524F8;
      return v11(v10, a2, a3, a4);
    case 4u:
      a2 = (_DWORD *)a2[4];
      v10 = 0;
LABEL_13:
      v11 = (char *(__usercall *)@<$v0>(int@<$a1>, _DWORD *@<$a0>, double@<$f13:$f12>, double@<$f15:$f14>))sub_52808;
      return v11(v10, a2, a3, a4);
    case 5u:
LABEL_6:
      v6 = sub_534DC;
      goto LABEL_7;
    case 6u:
LABEL_8:
      v6 = sub_52D44;
LABEL_7:
      result = (char *)v6();
      break;
    default:
      return v4;
  }
  return result;
}
