/*
 * func-name: sub_39D38
 * func-address: 0x39d38
 * callers: none
 * callees: 0x284f0, 0x2862c, 0x391f0, 0x3972c, 0x5078c, 0x50834, 0xfdf80, 0xfdfa0, 0xfe0e4, 0xfe0ec, 0xfe124, 0xfe168
 */

int __fastcall sub_39D38(FILE *stream)
{
  double v2; // $v1
  float v4; // $f12
  float v5; // $f13
  double v6; // $v1
  int v7; // $v0
  char *v8; // $a1
  double v9; // $v1
  int v10; // $v0
  char *v11; // $a1
  double v12; // $v1
  int v13; // [sp+30h] [-448h] BYREF
  int v14; // [sp+34h] [-444h] BYREF
  int v15; // [sp+38h] [-440h] BYREF
  char s[1024]; // [sp+3Ch] [-43Ch] BYREF
  _BYTE v17[20]; // [sp+43Ch] [-3Ch] BYREF
  _BYTE v18[20]; // [sp+450h] [-28h] BYREF
  _BYTE v19[16]; // [sp+464h] [-14h] BYREF

  if ( check_process_running("ookla") )
  {
    HIDWORD(v2) = get_speedtest_result(&v15, &v13, &v14);
    dni_snprintf(
      s,
      1024,
      "<m:GetOOKLASpeedTestResultResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:AdvancedQoS:1\">    <NewOOKLAUplinkBand"
      "width>%.2f</NewOOKLAUplinkBandwidth>\r\n"
      "    <NewOOKLADownlinkBandwidth>%.2f</NewOOKLADownlinkBandwidth>\r\n"
      "</m:GetOOKLASpeedTestResultResponse>\r\n"
      "<ResponseCode>%03d</ResponseCode>\r\n",
      v2,
      v2,
      1);
  }
  else
  {
    get_speedtest_result(&v15, &v13, &v14);
    if ( !v15 && v4 == v5 )
    {
      SendSoapRespCode(stream, "AdvancedQoS", "GetOOKLASpeedTestResult", 2);
      return _stack_chk_guard;
    }
    if ( config_match("first_flag", "0") )
      config_set("first_flag", "2");
    HIDWORD(v6) = config_set("show_speedtest_result", "1");
    dni_snprintf(v17, 17, "%.2f", v6);
    v7 = dni_strcmp(v17, "0.00");
    v8 = v17;
    if ( !v7 )
      v8 = "";
    HIDWORD(v9) = config_set("ookla_uplimit", v8);
    dni_snprintf(v18, 17, "%.2f", v9);
    v10 = dni_strcmp(v18, "0.00");
    v11 = v18;
    if ( !v10 )
      v11 = "";
    config_set("ookla_downlimit", v11);
    dni_snprintf(v19, 16, "%d", v15);
    HIDWORD(v12) = config_set("ookla_averageping", v19);
    dni_snprintf(
      s,
      1024,
      "<m:GetOOKLASpeedTestResultResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:AdvancedQoS:1\">    <NewOOKLAUplinkBand"
      "width>%.2f</NewOOKLAUplinkBandwidth>\r\n"
      "    <NewOOKLADownlinkBandwidth>%.2f</NewOOKLADownlinkBandwidth>\r\n"
      "    <AveragePing>%d</AveragePing>\r\n"
      "</m:GetOOKLASpeedTestResultResponse>\r\n"
      "<ResponseCode>%03d</ResponseCode>\r\n",
      v12,
      v12,
      v15,
      0);
    system("rm -rf /tmp/ookla_speedtest_result");
  }
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
