/*
 * func-name: sub_2A638
 * func-address: 0x2a638
 * callers: none
 * callees: 0x22b60, 0x22fdc, 0x2862c, 0x286cc, 0x28cd4, 0x507dc, 0x508b0, 0x50cf0, 0x50eb8, 0xfdf80, 0xfe03c, 0xfe0b8, 0xfe12c, 0xfe140, 0xfe160, 0xfe168
 */

int __fastcall sub_2A638(FILE *a1, int a2, _DWORD *a3)
{
  int NameValue; // $fp
  char *v5; // $s6
  int v6; // $v0
  int v7; // $s2
  _DWORD *v8; // $a1
  char *v9; // $s3
  int v10; // $s0
  int v11; // $s1
  int v12; // $a3
  FILE *v13; // $a0
  _BYTE *serial_number; // $v0
  int v16; // $v0
  int v17; // $v0
  int v18; // $v0
  int v19; // $v0
  int v20; // $v0
  int v21; // $v0
  struct tm *v22; // $v0
  char *v23; // $a1
  int v24; // $v0
  char *string; // [sp+18h] [-2B8h]
  int s[42]; // [sp+20h] [-2B0h] BYREF
  time_t timer; // [sp+C8h] [-208h] BYREF
  char v29[128]; // [sp+CCh] [-204h] BYREF
  _BYTE v30[128]; // [sp+14Ch] [-184h] BYREF
  _BYTE v31[128]; // [sp+1CCh] [-104h] BYREF
  _BYTE v32[128]; // [sp+24Ch] [-84h] BYREF

  memset(s, 0, sizeof(s));
  s[0] = (int)"NewPassword";
  s[6] = (int)"SerialNumber";
  s[12] = (int)"SecurityQuestion1";
  s[18] = (int)"Answer1";
  s[24] = (int)"SecurityQuestion2";
  s[30] = (int)"Answer2";
  if ( !config_set_SOAP_parameters(s, a3) )
  {
    v12 = 402;
    v13 = a1;
    goto LABEL_5;
  }
  string = (char *)GetNameValue((int)"NewPassword", a3);
  NameValue = GetNameValue((int)"SerialNumber", a3);
  v5 = (char *)GetNameValue((int)"SecurityQuestion1", a3);
  v7 = GetNameValue((int)"Answer1", a3);
  v6 = GetNameValue((int)"SecurityQuestion2", a3);
  v8 = a3;
  v9 = (char *)v6;
  v10 = 402;
  v11 = GetNameValue((int)"Answer2", v8);
  if ( is_int(v5, 1, 9) && is_int(v9, 1, 8) && NameValue )
  {
    v12 = 402;
    if ( !v7 )
      goto LABEL_4;
    if ( v11 )
    {
      v10 = 1;
      serial_number = get_serial_number();
      if ( *serial_number )
      {
        if ( !dni_strcasecmp(NameValue, serial_number) )
        {
          v10 = 2;
          v16 = evp_data(v7);
          dni_strlcpy(v31, v16, 128);
          v17 = evp_data(v11);
          dni_strlcpy(v32, v17, 128);
          v18 = config_get("PWD_answer1");
          if ( !dni_strcasecmp(v31, v18) )
          {
            v19 = config_get("PWD_answer2");
            if ( !dni_strcasecmp(v32, v19) )
            {
              v20 = config_get("PWD_question1");
              if ( !dni_strcasecmp(v5, v20) )
              {
                v21 = config_get("PWD_question2");
                if ( !dni_strcasecmp(v9, v21) )
                {
                  time(&timer);
                  v22 = localtime(&timer);
                  strftime(v29, 0x80u, "%A, %b %d, %Y %T", v22);
                  config_set("password_recovered_timestamp", v29);
                  if ( is_weak_password(string) )
                    v23 = "1";
                  else
                    v23 = "0";
                  v10 = 0;
                  config_set("weak_password_check", v23);
                  v24 = evp_data(string);
                  dni_strlcpy(v30, v24, 128);
                  config_set("http_passwd", v30);
                }
              }
            }
          }
        }
      }
    }
  }
  v12 = v10;
LABEL_4:
  v13 = a1;
LABEL_5:
  SendSoapRespCode(v13, "DeviceConfig", "ResetAdminPassword", v12);
  return _stack_chk_guard;
}
