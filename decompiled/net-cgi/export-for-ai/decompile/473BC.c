/*
 * func-name: sub_473BC
 * func-address: 0x473bc
 * callers: none
 * callees: 0x468b0, 0x46ae8, 0x46b9c, 0x50630, 0x507c4, 0x507dc, 0x50834, 0x50934, 0x51278, 0xfdfa0, 0xfe02c, 0xfe078, 0xfe0fc, 0xfe118, 0xfe164, 0xfe168, 0xfe188, 0xfe1b4, 0xfe1f8
 */

int __fastcall sub_473BC(FILE *stream, int *a2)
{
  int v3; // $a0
  int v4; // $s0
  int v5; // $v0
  _BOOL4 v6; // $s2
  FILE *v8; // $s0
  char *v9; // $v0
  const char *v10; // $a0
  const char *v11; // $v0
  const char *v12; // $v0
  const char *v13; // $a0
  char *v14; // $a1
  const char *v15; // $v0
  const char *v16; // $v0
  const char *v17; // $v0
  const char *v18; // $v0
  const char *v19; // $v0
  const char *v20; // $v0
  int v21; // $v0
  FILE *v22; // $s0
  int v23; // $v0
  FILE *v24; // $s0
  const char *v25; // $v0
  int v26; // $v0
  FILE *v27; // $s0
  char *v28; // $a0
  const char *v29; // $v0
  char *v30; // $a1
  char *v31; // $v0
  char *v32; // $v0
  int v33; // $v0
  FILE *v34; // $s0
  char *v35; // $v0
  int v36; // $v0
  FILE *v37; // $s0
  char *v38; // $v0
  const char *v39; // $v0
  int v40; // $v0
  FILE *v41; // $s0
  const char *v42; // $s0
  const char *v43; // $v0
  int v44; // $v0
  FILE *v45; // $v0
  FILE *v46; // $s0
  int v47; // $v0
  FILE *v48; // $s0
  FILE *v49; // $s0
  int v50; // $v0
  const char *v51; // $v0
  const char *v52; // $a0
  const char *v53; // $v0
  int v54; // $v0
  char *v55; // $a1
  const char *v56; // $v0
  int v57; // $v0
  char *v58; // $a1
  char *v59; // $v0
  const char *v60; // $v0
  const char *v61; // $v0
  const char *v62; // $v0
  int v63; // $v0
  FILE *v64; // $s0
  char *v65; // $v0
  const char *v66; // $v0
  int v67; // $v0
  FILE *v68; // $s0
  int v69; // $v0
  FILE *v70; // $s0
  int v71; // $v0
  FILE *v72; // $s0
  const char *v73; // $a0
  _BYTE v74[4]; // [sp+18h] [-108h] BYREF
  char v75[128]; // [sp+1Ch] [-104h] BYREF
  char v76[128]; // [sp+9Ch] [-84h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    v75[0] = 0;
    v4 = dni_atoi(v3);
    v5 = config_match("wl_conf_mode", "2");
    v6 = v5 != 0;
    switch ( v4 )
    {
      case 0:
        if ( v5 )
          v10 = "extender";
        else
          v10 = "accesspoint";
        goto LABEL_9;
      case 1:
        if ( v5 )
          goto LABEL_13;
        v51 = (const char *)cat_file("/tmp/ip_status");
        if ( strncasecmp(v51, "1", 1u) )
          goto LABEL_75;
        goto LABEL_61;
      case 2:
        if ( v5 )
          goto LABEL_5;
        v45 = popen("wlan stainfo", "r");
        v46 = v45;
        if ( !v45 )
          goto LABEL_15;
        dni_fgets(v75, 128, v45);
        pclose(v46);
        if ( v75[0] )
LABEL_61:
          v14 = "3";
        else
LABEL_75:
          v14 = "0";
        goto LABEL_16;
      case 3:
        if ( !v5 )
        {
          v52 = "/tmp/ip_status";
          goto LABEL_78;
        }
        v43 = (const char *)cat_file("/tmp/link_status");
        if ( strncasecmp(v43, "1", 1u) )
          goto LABEL_106;
        v44 = fopen64("/tmp/led_color", "r");
        v27 = (FILE *)v44;
        if ( !v44 )
          goto LABEL_106;
        dni_fgets(v75, 128, v44);
        if ( access("/tmp/gui_debug", 0) )
          goto LABEL_57;
        v28 = "led color is: %s\n";
        goto LABEL_35;
      case 4:
        if ( v5 )
        {
          v39 = (const char *)cat_file("/tmp/link_status");
          if ( strncasecmp(v39, "1", 1u) || (v40 = fopen64("/tmp/led_color", "r"), (v41 = (FILE *)v40) == 0) )
          {
            dni_strlcpy(v75, "0", 128);
          }
          else
          {
            dni_fgets(v75, 128, v40);
            fclose(v41);
          }
          if ( v75[0] == 51
            && (v71 = fopen64("/tmp/client_color", "r"), (v72 = (FILE *)v71) != 0)
            && (dni_fgets(v74, 4, v71), fclose(v72), v74[0] != 48) )
          {
            dni_strlcpy(v75, v74, 128);
            v42 = "closerExtender";
          }
          else
          {
            v42 = "closerRouter";
          }
        }
        else
        {
          v56 = (const char *)cat_file("/tmp/ip_status");
          v57 = strncasecmp(v56, "0", 1u);
          v58 = "0";
          if ( v57 )
            v58 = "3";
          v42 = "closerRouter";
          dni_strlcpy(v75, v58, 128);
        }
        v59 = sub_468B0((unsigned __int8 *)v75);
        fprintf(stream, "%s %s", v59, v42);
        return _stack_chk_guard;
      case 5:
        if ( v5 )
        {
          v62 = (const char *)cat_file("/tmp/link_status");
          if ( strncasecmp(v62, "1", 1u) || (v63 = fopen64("/tmp/led_color", "r"), (v64 = (FILE *)v63) == 0) )
          {
            dni_strlcpy(v75, "0", 128);
          }
          else
          {
            dni_fgets(v75, 128, v63);
            fclose(v64);
          }
          v65 = sub_46B9C((unsigned __int8 *)v75);
          fprintf(stream, "var rootap_link_status_2g=\"%s\";\n", v65);
          v75[0] = 0;
          v66 = (const char *)cat_file("/tmp/link_status_5g");
          if ( strncasecmp(v66, "1", 1u) || (v67 = fopen64("/tmp/led_color_5g", "r"), (v68 = (FILE *)v67) == 0) )
          {
            dni_strlcpy(v75, "0", 128);
          }
          else
          {
            dni_fgets(v75, 128, v67);
            fclose(v68);
          }
        }
        else
        {
          v29 = (const char *)cat_file("/tmp/ip_status");
          if ( strncasecmp(v29, "1", 1u) )
            v30 = "0";
          else
            v30 = "3";
          dni_strlcpy(v75, v30, 128);
          v31 = sub_46B9C((unsigned __int8 *)v75);
          fprintf(stream, "var rootap_link_status_2g=\"%s\";\n", v31);
        }
        v32 = sub_46B9C((unsigned __int8 *)v75);
        fprintf(stream, "var rootap_link_status_5g=\"%s\";\n", v32);
        v75[0] = 0;
        v33 = fopen64("/tmp/client_color", "r");
        v34 = (FILE *)v33;
        if ( v33 )
        {
          dni_fgets(v75, 128, v33);
          fclose(v34);
        }
        else
        {
          dni_strlcpy(v75, "0", 128);
        }
        v35 = sub_46B9C((unsigned __int8 *)v75);
        fprintf(stream, "var client_link_status_2g=\"%s\";\n", v35);
        v75[0] = 0;
        v36 = fopen64("/tmp/client_color_5g", "r");
        v37 = (FILE *)v36;
        if ( v36 )
        {
          dni_fgets(v75, 128, v36);
          fclose(v37);
        }
        else
        {
          dni_strlcpy(v75, "0", 128);
        }
        v38 = sub_46B9C((unsigned __int8 *)v75);
        fprintf(stream, "var client_link_status_5g=\"%s\";\n", v38);
        fprintf(stream, "var access_point_mode=\"%d\";\n", v6);
        if ( config_match("limit_internet", "1") && config_match("wladv_schedule_enable", "1") )
          v10 = "var wla_sche_wan_state=\"1\";\n";
        else
          v10 = "var wla_sche_wan_state=\"0\";\n";
        goto LABEL_9;
      case 6:
        if ( v5 )
        {
          v25 = (const char *)cat_file("/tmp/link_status_5g");
          if ( !strncasecmp(v25, "1", 1u) )
          {
            v26 = fopen64("/tmp/led_color_5g", "r");
            v27 = (FILE *)v26;
            if ( v26 )
            {
              dni_fgets(v75, 128, v26);
              if ( !access("/tmp/gui_debug", 0) )
              {
                v28 = "5G led color is: %s\n";
LABEL_35:
                _nprintf(v28);
              }
LABEL_57:
              fclose(v27);
LABEL_81:
              switch ( v75[0] )
              {
                case '3':
                  v10 = "dnintg-four-bars";
                  break;
                case '2':
                  v10 = "dnintg-three-bars";
                  break;
                case '1':
                  v10 = "dnintg-two-bars";
                  break;
                default:
                  v10 = "dnintg-no-bars";
                  break;
              }
              goto LABEL_9;
            }
          }
LABEL_106:
          v55 = "0";
        }
        else
        {
          v52 = "/tmp/ip_status_5g";
LABEL_78:
          v53 = (const char *)cat_file(v52);
          v54 = strncasecmp(v53, "0", 1u);
          v55 = "0";
          if ( v54 )
            v55 = "3";
        }
        dni_strlcpy(v75, v55, 128);
        goto LABEL_81;
      case 7:
        if ( v5 )
        {
          v15 = (const char *)cat_file("/tmp/link_status");
          if ( strncasecmp(v15, "1", 1u)
            || (v16 = (const char *)cat_file("/tmp/link_status_5g"), strncasecmp(v16, "0", 1u)) )
          {
            v17 = (const char *)cat_file("/tmp/link_status_5g");
            if ( strncasecmp(v17, "1", 1u)
              || (v18 = (const char *)cat_file("/tmp/link_status"), strncasecmp(v18, "0", 1u)) )
            {
              v19 = (const char *)cat_file("/tmp/link_status");
              if ( !strncasecmp(v19, "1", 1u) )
              {
                v20 = (const char *)cat_file("/tmp/link_status_5g");
                if ( !strncasecmp(v20, "1", 1u) )
                {
                  v21 = fopen64("/tmp/led_color", "r");
                  v22 = (FILE *)v21;
                  if ( v21 )
                  {
                    dni_fgets(v75, 128, v21);
                    fclose(v22);
                  }
                  v23 = fopen64("/tmp/led_color_5g", "r");
                  v24 = (FILE *)v23;
                  if ( v23 )
                  {
                    dni_fgets(v76, 128, v23);
                    fclose(v24);
                  }
                  if ( dni_strcmp(v76, v75) >= 0 )
                  {
                    v14 = v76;
                    goto LABEL_16;
                  }
LABEL_7:
                  v9 = sub_468B0((unsigned __int8 *)v75);
LABEL_8:
                  v10 = v9;
LABEL_9:
                  fputs(v10, stream);
                  return _stack_chk_guard;
                }
              }
LABEL_15:
              v14 = "0";
LABEL_16:
              dni_strlcpy(v75, v14, 128);
              goto LABEL_7;
            }
            v73 = "/tmp/led_color_5g";
          }
          else
          {
            v73 = "/tmp/led_color";
          }
          v8 = (FILE *)fopen64(v73, "r");
          if ( v8 )
          {
LABEL_6:
            dni_fgets(v75, 128, v8);
            fclose(v8);
          }
          goto LABEL_7;
        }
        v60 = (const char *)cat_file("/tmp/ip_status");
        if ( !strncasecmp(v60, "1", 1u)
          || (v61 = (const char *)cat_file("/tmp/ip_status_5g"), !strncasecmp(v61, "1", 1u)) )
        {
          v14 = "3";
          goto LABEL_16;
        }
        goto LABEL_15;
      case 8:
LABEL_13:
        v13 = (const char *)cat_file("/tmp/link_status");
        if ( strncasecmp(v13, "1", 1u) )
          goto LABEL_15;
        v8 = (FILE *)fopen64("/tmp/led_color", "r");
        if ( !v8 )
          goto LABEL_15;
        goto LABEL_6;
      case 9:
        v11 = (const char *)cat_file("/tmp/link_status");
        if ( !strncasecmp(v11, "1", 1u) )
        {
          v69 = fopen64("/tmp/led_color", "r");
          v70 = (FILE *)v69;
          if ( v69 )
          {
            dni_fgets(v75, 128, v69);
            fclose(v70);
          }
        }
        v12 = (const char *)cat_file("/tmp/link_status_5g");
        if ( strncasecmp(v12, "1", 1u) )
          goto LABEL_12;
        v49 = (FILE *)fopen64("/tmp/led_color_5g", "r");
        if ( !v49 )
          goto LABEL_12;
        goto LABEL_70;
      case 10:
LABEL_5:
        v8 = (FILE *)fopen64("/tmp/client_color", "r");
        if ( v8 )
          goto LABEL_6;
        goto LABEL_15;
      case 11:
        v47 = fopen64("/tmp/client_color", "r");
        v48 = (FILE *)v47;
        if ( v47 )
        {
          dni_fgets(v75, 128, v47);
          fclose(v48);
        }
        v49 = (FILE *)fopen64("/tmp/client_color_5g", "r");
        if ( v49 )
        {
LABEL_70:
          dni_fgets(v76, 128, v49);
          fclose(v49);
        }
        else
        {
LABEL_12:
          dni_strlcpy(v76, "0", 128);
        }
        v50 = strncasecmp(v75, v76, 1u);
        v9 = sub_46AE8((unsigned __int8 *)v76, (char *)(v50 == 0));
        goto LABEL_8;
      default:
        return _stack_chk_guard;
    }
  }
  return _stack_chk_guard;
}
