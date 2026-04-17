/*
 * func-name: config_an_wlan
 * func-address: 0x4ef64
 * callers: 0x4e4d8
 * callees: 0x10ffc, 0x4c298, 0x4c3cc, 0x4c5c8, 0x4d020, 0x4eea8, 0x50834, 0xfdf80
 */

char *__fastcall config_an_wlan(_DWORD *a1, int a2)
{
  char *v4; // $s5
  char *v5; // $s2
  char *v6; // $s7
  _BYTE *v7; // $s3
  char *result; // $v0
  char *v9; // $fp
  int v10; // $s2
  int v11; // $s3
  int v12; // $v0
  int v13; // $s2
  char *v14; // $s0
  int v15; // $v0
  int v16; // $s2
  char *v17; // $s0
  int v18; // $v0
  int v19; // $v0
  int v20; // $s2
  int v21; // $s2
  char *v22; // $s1
  int v23; // $s0
  int v24; // $s2
  char **v25; // $v0
  int v26; // $s0
  _BYTE *v27; // $s1
  char *v28; // $s2
  char *v29; // $s3
  int v30; // $s4
  int v31; // $s2
  char **v32; // $v0
  int v33; // $s0
  _BYTE *v34; // $s1
  char *v35; // $s2
  char *v36; // $s3
  int v37; // $s4
  int v38; // $s2
  char **v39; // $v0
  int v40; // $s2
  char **v41; // $v0
  int v42; // [sp+24h] [-2Ch]
  char *v43; // [sp+28h] [-28h]
  _BYTE *v44; // [sp+2Ch] [-24h]
  char *v45; // [sp+30h] [-20h]
  char *v46; // [sp+34h] [-1Ch]
  int v47; // [sp+38h] [-18h]
  int v48; // [sp+3Ch] [-14h]
  _BYTE *v49; // [sp+40h] [-10h]
  char *v50; // [sp+44h] [-Ch]
  char *v51; // [sp+48h] [-8h]
  int v52; // [sp+4Ch] [-4h]

  v4 = (char *)cgi_value((int)"2GHzSecurity", a1, a2);
  v5 = (char *)cgi_value((int)"2GHzOption", a1, a2);
  v6 = (char *)cgi_value((int)"5GHzSecurity", a1, a2);
  v7 = (_BYTE *)cgi_value((int)"5GHzOption", a1, a2);
  v42 = cgi_value((int)"root2GHzSSID", a1, a2);
  result = (char *)cgi_value((int)"root5GHzSSID", a1, a2);
  v9 = result;
  if ( !v4 )
    return result;
  result = (char *)&word_30;
  if ( !v6 )
    return result;
  v10 = *v5;
  if ( v10 != 49 )
  {
    if ( v10 != 48 || *v7 != 49 )
      goto LABEL_8;
    config_set("sta_temp_mode", "6");
    config_set("sta_temp_ssid", v42);
    config_set("rootap_link_status_2g", "0");
    config_set("rootap_link_status_5g", "1");
    v12 = *v6;
    if ( v12 != 49 )
    {
      if ( v12 == 50 )
      {
        v24 = 0;
        v25 = off_7CFEC;
        while ( 1 )
        {
          result = (char *)cgi_value((int)*v25, a1, a2);
          *(int *)((char *)&v48 + v24 * 4) = (int)result;
          if ( !result )
            return result;
          v25 = &off_7CFEC[++v24];
          if ( v24 == 5 )
          {
            v26 = v48;
            v27 = v49;
            v28 = v50;
            v29 = v51;
            v30 = v52;
            sub_4C3CC(v48, v49, v50, v51, v52);
            sub_4C5C8(v26, v27, v28, v29, v30);
            goto LABEL_15;
          }
        }
      }
      if ( (unsigned __int8)(v12 - 51) < 6u )
      {
        result = (char *)cgi_value((int)"5GHzSecurity", a1, a2);
        v13 = (int)result;
        if ( !result )
          return result;
        result = (char *)cgi_value((int)"5GHzPassword", a1, a2);
        v14 = result;
        if ( !result )
          return result;
        config_temp_secwpa_5g(v13, result);
        config_temp_secwpa(v13, v14);
        goto LABEL_15;
      }
LABEL_8:
      post_status = 0;
      return (char *)dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Input Error: Parameters error, please try again!");
    }
LABEL_54:
    config_secoff((int)"sta_temp_");
LABEL_55:
    config_secoff((int)"sta_wla_temp_");
    goto LABEL_15;
  }
  v11 = (char)*v7;
  if ( v11 != 49 )
  {
    if ( v11 != 48 )
      goto LABEL_8;
    config_set("sta_wla_temp_mode", "9");
    config_set("sta_wla_temp_ssid", v9);
    config_set("rootap_link_status_2g", "1");
    config_set("rootap_link_status_5g", "0");
    v15 = *v4;
    if ( v15 != 49 )
    {
      if ( v15 == 50 )
      {
        v31 = 0;
        v32 = off_7CFD8;
        while ( 1 )
        {
          result = (char *)cgi_value((int)*v32, a1, a2);
          (&v43)[v31] = result;
          if ( !result )
            return result;
          v32 = &off_7CFD8[++v31];
          if ( v31 == 5 )
          {
            v33 = (int)v43;
            v34 = v44;
            v35 = v45;
            v36 = v46;
            v37 = v47;
            sub_4C5C8((int)v43, v44, v45, v46, v47);
            sub_4C3CC(v33, v34, v35, v36, v37);
            goto LABEL_15;
          }
        }
      }
      if ( (unsigned __int8)(v15 - 51) < 6u )
      {
        result = (char *)cgi_value((int)"2GHzSecurity", a1, a2);
        v16 = (int)result;
        if ( !result )
          return result;
        result = (char *)cgi_value((int)"2GHzPassword", a1, a2);
        v17 = result;
        if ( !result )
          return result;
        config_temp_secwpa(v16, result);
        config_temp_secwpa_5g(v16, v17);
        goto LABEL_15;
      }
      goto LABEL_8;
    }
    goto LABEL_54;
  }
  config_set("rootap_link_status_2g", "1");
  config_set("rootap_link_status_5g", "1");
  v18 = *v4;
  if ( v18 == v11 )
  {
    config_secoff((int)"sta_temp_");
  }
  else
  {
    if ( v18 == 50 )
    {
      v38 = 0;
      v39 = off_7CFB0;
      while ( 1 )
      {
        result = (char *)cgi_value((int)*v39, a1, a2);
        (&v43)[v38] = result;
        if ( !result )
          return result;
        v39 = &off_7CFB0[++v38];
        if ( v38 == 5 )
        {
          sub_4C5C8((int)v43, v44, v45, v46, v47);
          goto LABEL_33;
        }
      }
    }
    if ( (unsigned __int8)(v18 - 51) >= 6u )
    {
      v19 = *v6;
      goto LABEL_34;
    }
    result = (char *)cgi_value((int)"2GHzSecurity", a1, a2);
    v20 = (int)result;
    v43 = result;
    if ( !result )
      return result;
    result = (char *)cgi_value((int)"2GHzPassword", a1, a2);
    if ( !result )
      return result;
    config_temp_secwpa(v20, result);
  }
LABEL_33:
  v19 = *v6;
LABEL_34:
  if ( v19 == 49 )
    goto LABEL_55;
  if ( v19 == 50 )
  {
    v40 = 0;
    v41 = off_7CFC4;
    while ( 1 )
    {
      result = (char *)cgi_value((int)*v41, a1, a2);
      *(int *)((char *)&v48 + v40 * 4) = (int)result;
      if ( !result )
        return result;
      v41 = &off_7CFC4[++v40];
      if ( v40 == 5 )
      {
        sub_4C3CC(v48, v49, v50, v51, v52);
        goto LABEL_15;
      }
    }
  }
  if ( (unsigned __int8)(v19 - 51) >= 6u )
  {
LABEL_15:
    post_status = 1;
    result = (char *)&refresh_url;
    refresh_url = (int)"ca_extender_bgn.htm";
    return result;
  }
  result = (char *)cgi_value((int)"5GHzSecurity", a1, a2);
  v21 = (int)result;
  if ( result )
  {
    result = (char *)cgi_value((int)"5GHzPassword", a1, a2);
    v22 = result;
    if ( result )
    {
      v23 = (int)v43;
      if ( dni_strcmp(v43, "4") )
        dni_strcmp(v23, "5");
      config_temp_secwpa_5g(v21, v22);
      goto LABEL_15;
    }
  }
  return result;
}
