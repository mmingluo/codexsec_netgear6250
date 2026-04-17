/*
 * func-name: check_recovery_enable
 * func-address: 0x42cb4
 * callers: 0x1a318, 0x42ee8
 * callees: 0x50934, 0xfdfa0, 0xfe008, 0xfe12c
 */

bool __fastcall check_recovery_enable(int a1, int a2, int a3)
{
  int v3; // $s3
  int v5; // $v0
  int v6; // $v0
  _BOOL4 v7; // $s0
  int v8; // $v0

  v3 = 0;
  if ( !config_invmatch("enable_password_recovery", "1", a3)
    && !config_match("PWD_question1", "")
    && !config_match("PWD_question2", "")
    && !config_match("PWD_answer1", "")
    && !config_match("PWD_answer2", "") )
  {
    v5 = config_get("PWD_question1");
    v7 = (unsigned int)(dni_atoi(v5) - 1) < 9;
    v6 = config_get("PWD_question2");
    v8 = dni_atoi(v6);
    if ( v7 )
      return (unsigned int)(v8 - 1) < 8;
  }
  return v3;
}
