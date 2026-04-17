/*
 * func-name: sub_133EC
 * func-address: 0x133ec
 * callers: none
 * callees: 0x507c4, 0xfe02c, 0xfe168, 0xfe1b4, 0xfe1dc, 0xfe1f8
 */

int __fastcall sub_133EC(FILE *stream)
{
  FILE *v2; // $s1
  char *v3; // $v0
  char *v4; // $v1
  int v5; // $t0
  char *v6; // $t0
  int v7; // $v1
  int v8; // $v1
  char *v10; // [sp+1Ch] [-200Ch]
  char v11[4096]; // [sp+24h] [-2004h] BYREF
  char s[4096]; // [sp+1024h] [-1004h] BYREF

  v2 = (FILE *)fopen64("/tmp/upd_firm_info", "r");
  if ( v2 )
  {
    while ( dni_fgets(v11, 4096, v2) )
    {
      fputs("<b>Release Notes:</b><br/>", stream);
      if ( v11[0] )
      {
        v3 = s;
        v4 = v11;
        while ( 1 )
        {
          v5 = *v4;
          if ( !*v4 )
          {
            *v3 = 0;
            break;
          }
          if ( v5 == 13 )
          {
            *v3 = 0;
            break;
          }
          if ( v5 == 10 )
          {
            *v3 = 0;
            break;
          }
          v10 = v4;
          if ( v5 == 92 )
          {
            v6 = v4 + 1;
            v8 = v4[1];
            v10 = v6;
            switch ( v8 )
            {
              case 0:
                *v3 = 0;
                goto LABEL_42;
              case 13:
                *v3 = 0;
                goto LABEL_42;
              case 10:
                *v3 = 0;
                goto LABEL_42;
              case 92:
                goto LABEL_13;
            }
            *v3 = 60;
            v3[1] = 98;
            v3[2] = 114;
            v3[3] = 62;
            v3 += 4;
          }
          v6 = v10;
LABEL_13:
          v7 = *v6;
          switch ( v7 )
          {
            case '\\':
              v3[2] = 57;
              *v3 = 38;
              v3[1] = 35;
              v3[3] = 50;
LABEL_39:
              v3[4] = 59;
              v3 += 5;
LABEL_40:
              v4 = v10 + 1;
              break;
            case '"':
              v3[2] = 51;
              *v3 = 38;
              v3[1] = 35;
              v3[3] = 52;
              goto LABEL_39;
            case '(':
              *v3 = 38;
              v3[1] = 35;
              v3[2] = 52;
              v3[3] = 48;
              goto LABEL_39;
            case ')':
              *v3 = 38;
              v3[1] = 35;
              v3[2] = 52;
              v3[3] = 49;
              goto LABEL_39;
            case '#':
              v3[1] = 35;
              v3[2] = 51;
              *v3 = 38;
              v3[3] = 53;
              goto LABEL_39;
            case '&':
              *v3 = 38;
              v3[1] = 35;
              v3[2] = 51;
              v3[3] = 56;
              goto LABEL_39;
            case '<':
              *v3 = 38;
              v3[1] = 108;
              goto LABEL_44;
            case '>':
              *v3 = 38;
              v3[1] = 103;
LABEL_44:
              v3[2] = 116;
              v3[3] = 59;
              v3 += 4;
              v4 = v10 + 1;
              break;
            case '\'':
              *v3 = 38;
              v3[1] = 35;
              v3[2] = 51;
              v3[3] = 57;
              v3[4] = 59;
              v3 += 5;
              goto LABEL_40;
            default:
              *v3++ = v7;
              v4 = v10 + 1;
              break;
          }
        }
      }
LABEL_42:
      fputs(s, stream);
      if ( strrchr(v11, 10) )
        fputs("<br/>", stream);
    }
    fclose(v2);
  }
  return _stack_chk_guard;
}
