/*
 * func-name: sub_2B16C
 * func-address: 0x2b16c
 * callers: none
 * callees: 0x17f94, 0x18688, 0x2862c, 0x286cc, 0x28cd4, 0x2b0c8, 0x50630, 0x507dc, 0x50834, 0x50934, 0x50cf0, 0x50eb8, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe078, 0xfe168
 */

int __fastcall sub_2B16C(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  int v6; // $a3
  int NameValue; // $s6
  int v8; // $v0
  FILE *v9; // $a0
  int v10; // $s2
  char *v11; // $s1
  int v12; // $v0
  int v13; // $s4
  int v14; // $a2
  int v15; // $v0
  int v16; // $v0
  char *v17; // $a1
  int v18; // $v0
  int v19; // $v0
  int v20; // $v0
  int v22; // [sp+1Ch] [-14Ch]
  int v23[22]; // [sp+20h] [-148h] BYREF
  int v24; // [sp+78h] [-F0h]
  int v25; // [sp+7Ch] [-ECh]
  const char *v26; // [sp+80h] [-E8h]
  const char *v27; // [sp+84h] [-E4h]
  bool (__fastcall *v28)(char *); // [sp+88h] [-E0h]
  int (__fastcall **v29)(_DWORD, _DWORD); // [sp+8Ch] [-DCh]
  int v30; // [sp+90h] [-D8h]
  int v31; // [sp+94h] [-D4h]
  const char *v32; // [sp+98h] [-D0h]
  int v33; // [sp+9Ch] [-CCh]
  int (__fastcall *v34)(char *); // [sp+A0h] [-C8h]
  int v35; // [sp+A4h] [-C4h]
  int v36; // [sp+A8h] [-C0h]
  int v37; // [sp+ACh] [-BCh]
  const char *v38; // [sp+B0h] [-B8h]
  int v39; // [sp+B4h] [-B4h]
  int (__fastcall *v40)(char *); // [sp+B8h] [-B0h]
  int v41; // [sp+BCh] [-ACh]
  int v42; // [sp+C0h] [-A8h]
  int v43; // [sp+C4h] [-A4h]
  int v44; // [sp+C8h] [-A0h]
  int v45; // [sp+CCh] [-9Ch]
  int v46; // [sp+D0h] [-98h]
  int v47; // [sp+D4h] [-94h]
  int v48; // [sp+D8h] [-90h]
  int v49; // [sp+DCh] [-8Ch]
  _BYTE v50[132]; // [sp+E0h] [-88h] BYREF

  v5 = config_match("soap_method", "sync");
  v6 = 401;
  if ( v5 )
  {
LABEL_12:
    v9 = stream;
    goto LABEL_13;
  }
  NameValue = GetNameValue((int)"NewEnableRecovery", a3);
  v23[12] = (int)"NewEnableRecovery";
  v24 = dni_atoi(NameValue);
  v30 = v24;
  v23[8] = (int)is_valid_passwd;
  v23[13] = (int)"enable_password_recovery";
  v23[18] = (int)"NewSecurityQuestion1";
  v26 = "NewSecurityQuestion2";
  v23[14] = (int)is_valid_0_1;
  v23[19] = (int)"PWD_question1";
  v27 = "PWD_question2";
  v23[15] = (int)&config_set;
  v23[21] = (int)&config_set;
  v29 = &config_set;
  v23[0] = (int)"OldPassword";
  memset(&v23[1], 0, 20);
  v23[6] = (int)"NewPassword";
  v23[7] = 0;
  v23[9] = 0;
  v23[10] = 1;
  v23[11] = 0;
  v23[16] = 1;
  v23[17] = 0;
  v25 = 0;
  v31 = 0;
  v32 = "NewAnswer1";
  v33 = 0;
  v23[20] = (int)is_valid_1_9;
  v28 = is_valid_1_9;
  v34 = is_valid_answer;
  v35 = 0;
  v36 = v24;
  v37 = 0;
  v38 = "NewAnswer2";
  v39 = 0;
  v40 = is_valid_answer;
  v41 = 0;
  v42 = v24;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v8 = config_set_SOAP_parameters(v23, a3);
  if ( v8 == 1 )
  {
    v10 = GetNameValue((int)"OldPassword", a3);
    v11 = (char *)GetNameValue((int)"NewPassword", a3);
    v22 = GetNameValue((int)"NewAnswer1", a3);
    v13 = GetNameValue((int)"NewAnswer2", a3);
    v12 = evp_data(v10);
    dni_strlcpy(v50, v12, 129);
    v15 = config_invmatch("http_passwd", v50, v14);
    v6 = 702;
    if ( !v15 )
    {
      v16 = is_weak_password(v11);
      v17 = "1";
      if ( !v16 )
        v17 = "0";
      config_set("weak_password_check", v17);
      v18 = evp_data(v11);
      dni_strlcpy(v50, v18, 129);
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("auth_enhance");
      config_set("http_passwd", v50);
      config_set("blank_state", "0");
      if ( !dni_strcmp(NameValue, "1") )
      {
        v19 = evp_data(v22);
        dni_strlcpy(v50, v19, 129);
        config_set("PWD_answer1", v50);
        v20 = evp_data(v13);
        dni_strlcpy(v50, v20, 129);
        config_set("PWD_answer2", v50);
      }
      config_set("have_registered", "1");
      config_set("soap_setting", "SetPassword");
      config_set("no_need_secure", "1");
      update_auth();
      reset_login();
      set_soap_action(19);
      v6 = 0;
    }
    goto LABEL_12;
  }
  v9 = stream;
  v6 = v8;
LABEL_13:
  SendSoapRespCode(v9, "DeviceConfig", "UpdateAdminPassword", v6);
  return _stack_chk_guard;
}
