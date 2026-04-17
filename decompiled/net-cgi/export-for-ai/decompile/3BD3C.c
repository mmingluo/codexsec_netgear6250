/*
 * func-name: sub_3BD3C
 * func-address: 0x3bd3c
 * callers: none
 * callees: 0x10ffc, 0x17f94, 0x22ec0, 0x254c0, 0x25934, 0x25950, 0x3bc40, 0x5078c, 0x507dc, 0x50860, 0x50cf0, 0x50eb8, 0x51338, 0x513f8, 0xfdf80, 0xfe008, 0xfe0ec, 0xfe138, 0xfe140, 0xfe168, 0xfe180
 */

int __fastcall sub_3BD3C(_DWORD *a1, int a2)
{
  int *v4; // $v0
  int v5; // $v1
  _BYTE *v7; // $v0
  char *v8; // $s2
  char *v9; // $a1
  int v10; // $v0
  _BYTE *v11; // $v0
  int v12; // $v0
  _BYTE *v13; // $v0
  int v14; // $v0
  int v15; // $v0
  int v16; // $s2
  int v17; // $s0
  int v18; // $s0
  int v19; // $a0
  char *v20; // $v1
  _BYTE *v21; // $v0
  char v22; // $a2
  int v23; // $a3
  int v24; // $a2
  int v25; // $a2
  char v26; // $a3
  int v27; // $a2
  char *v28; // $v0
  unsigned int session_id; // $s0
  int v30; // $a2
  int dest[15]; // [sp+1Ch] [-890h] BYREF
  _BYTE v32[512]; // [sp+58h] [-854h] BYREF
  _BYTE v33[512]; // [sp+258h] [-654h] BYREF
  char v34[512]; // [sp+458h] [-454h] BYREF
  _BYTE v35[256]; // [sp+658h] [-254h] BYREF
  _BYTE s[128]; // [sp+758h] [-154h] BYREF
  char v37[68]; // [sp+7D8h] [-D4h] BYREF
  char v38[68]; // [sp+81Ch] [-90h] BYREF
  char v39[76]; // [sp+860h] [-4Ch] BYREF

  memcpy(dest, &off_7FC80, sizeof(dest));
  memset(s, 0, sizeof(s));
  if ( !config_set_cgi(dest, a1, a2) )
    goto LABEL_2;
  v7 = (_BYTE *)cgi_value((int)"new_username", a1, a2);
  if ( !*v7 )
    return _stack_chk_guard;
  v32[sub_3BC40((int)v32, v7 + 1, 511)] = 0;
  config_set("http_username", v32);
  v8 = (char *)cgi_value((int)"new_pwd", a1, a2);
  if ( *v8 )
  {
    sub_3BC40((int)v35, v8 + 1, 255);
    if ( is_weak_password(v8) )
      v9 = "1";
    else
      v9 = "0";
    config_set("weak_password_check", v9);
    v10 = evp_data(v35);
    dni_strlcpy(s, v10, 128);
    config_set("http_passwd", s);
    v11 = (_BYTE *)cgi_value((int)"answer1", a1, a2);
    if ( v11 && *v11 && (v37[sub_3BC40((int)v37, v11 + 1, 64)] = 0, !is_valid_answer(v37)) )
    {
      v5 = 400;
      v4 = (int *)&http_code;
    }
    else
    {
      v12 = evp_data(v37);
      dni_strlcpy(s, v12, 128);
      config_set("PWD_answer1", s);
      v13 = (_BYTE *)cgi_value((int)"answer2", a1, a2);
      if ( v13 && *v13 && (v38[sub_3BC40((int)v38, v13 + 1, 64)] = 0, !is_valid_answer(v38)) )
      {
        v5 = 400;
        v4 = (int *)&http_code;
      }
      else
      {
        v14 = evp_data(v38);
        dni_strlcpy(s, v14, 128);
        config_set("PWD_answer2", s);
        v15 = cgi_value((int)"hid_disable_remind", a1, a2);
        v16 = v15;
        if ( v15 && is_valid_0_1(v15) )
          config_set("never_flag", v16);
        config_set("blank_state", "0");
        v17 = cgi_value((int)"new_username", a1, a2);
        memset(v33, 0, sizeof(v33));
        memset(v34, 0, sizeof(v34));
        strlwr(v34, v17);
        dni_snprintf(v33, 512, "%s", v34);
        v18 = dni_strlen(v33);
        strcpy(v39, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        v19 = 0;
        v20 = v33;
        v21 = byte_B5170;
        while ( v18 > 0 )
        {
          v22 = *v20;
          *v21 = v39[(unsigned __int8)*v20 >> 2];
          if ( v18 < 3 )
          {
            v25 = v22 & 3;
            if ( v18 == 2 )
            {
              v26 = *v20;
              v27 = v20[1];
              v21[3] = 61;
              v21[1] = v39[(16 * (v26 & 3)) | (v27 >> 4)];
              v21[2] = v39[(4 * (v27 & 0xF)) | (v20[2] >> 6)];
            }
            else
            {
              v21[2] = 61;
              v21[3] = 61;
              v21[1] = v39[16 * v25];
            }
          }
          else
          {
            v23 = v20[1];
            v21[1] = v39[(16 * (v22 & 3)) | (v23 >> 4)];
            v24 = v20[2];
            LOBYTE(v23) = v39[(4 * (v23 & 0xF)) | (v24 >> 6)];
            LOBYTE(v24) = v39[v24 & 0x3F];
            v21[2] = v23;
            v21[3] = v24;
          }
          v21 += 4;
          v20 += 3;
          v18 -= 3;
          v19 += 4;
        }
        *v21 = 0;
        byte_B5170[v19] = 0;
        v28 = getenv("HTTP_USER_AGENT");
        if ( v28 )
          echo_set(v28);
        session_id = create_session_id(0);
        echo_set((char *)remote_addr);
        dni_snprintf(&json, 1024, "\"tmp\":\"%ld\"", session_id);
        update_auth();
        config_set("must_secure", "0");
        system("/usr/sbin/update_user > /dev/console &");
        if ( config_invmatch("agree_collect_TC", "1", v30) )
          refresh_url = (int)"BRS_full_conditions.html";
        v5 = 1;
        v4 = &post_status;
      }
    }
  }
  else
  {
LABEL_2:
    v4 = (int *)&http_code;
    v5 = 400;
  }
  *v4 = v5;
  return _stack_chk_guard;
}
