/*
 * func-name: sub_2CE1C
 * func-address: 0x2ce1c
 * callers: none
 * callees: 0x284f0, 0x5078c, 0x50860, 0x54338, 0x54358, 0x54380, 0x546e4, 0x550e0, 0xfdfdc, 0xfe0ec, 0xfe14c, 0xfe168, 0xfe1c8
 */

int __fastcall sub_2CE1C(FILE *a1)
{
  int JSONcode; // $v0
  void *v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int v5; // $s0
  int ObjectItem; // $s6
  int v7; // $v0
  int v8; // $s4
  int v9; // $s5
  int v10; // $fp
  int v11; // $v0
  int v12; // $s7
  int v13; // $v0
  int v14; // $s0
  int v15; // $v0
  int ArrayItem; // [sp+34h] [-81Ch]
  int ArraySize; // [sp+38h] [-818h]
  int v19; // [sp+3Ch] [-814h]
  char *v20; // [sp+40h] [-810h]
  char s[2048]; // [sp+4Ch] [-804h] BYREF

  system("rm -rf /tmp/br-lan_macinfo /tmp/sta_dev /tmp/virtual_macmap /tmp/netscan/attach_device /tmp/macmap_list");
  system("brctl showmacs br-lan > /tmp/br-lan_macinfo");
  system(
    "wlanconfig ath0 list sta>/tmp/sta_dev; wlanconfig ath1 list sta>>/tmp/sta_dev; wlanconfig ath2 list sta >> /tmp/sta_"
    "dev; /usr/bin/killall -SIGUSR2 net-scan  >/dev/console");
  system("/usr/sbin/update_virtualmac > /dev/console");
  sleep(5u);
  system("/usr/sbin/killall -SIGUSR1 net-scan > /dev/console");
  sleep(1u);
  system("/usr/sbin/get_wifi_attach_device.sh > /dev/console");
  dni_snprintf(
    s,
    2048,
    "<m:GetAttachDevice2Response xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\">    <NewAttachDevice>\r\n");
  JSONcode = getJSONcode("/tmp/attach_devices_json");
  v2 = (void *)JSONcode;
  if ( JSONcode )
  {
    v3 = 0;
    cJSON_DeleteItemFromObject(JSONcode, "extender");
    ArraySize = cJSON_GetArraySize(v2);
    while ( v3 < ArraySize )
    {
      v4 = 0;
      ArrayItem = cJSON_GetArrayItem(v2, v3);
      v19 = cJSON_GetArraySize(ArrayItem);
      while ( v4 < v19 )
      {
        v5 = cJSON_GetArrayItem(ArrayItem, v4);
        ObjectItem = cJSON_GetObjectItem(v5, "mac");
        v7 = cJSON_GetObjectItem(v5, "ip");
        v8 = v7;
        if ( ObjectItem )
        {
          if ( v7 )
          {
            cJSON_GetObjectItem(v5, "vmac");
            v9 = cJSON_GetObjectItem(v5, "name");
            cJSON_GetObjectItem(v5, "channel");
            v10 = cJSON_GetObjectItem(v5, "soap_signal");
            v11 = cJSON_GetObjectItem(v5, "rate");
            v20 = strtok(*(char **)(v11 + 16), "Mbps");
            v12 = cJSON_GetObjectItem(v5, "ssid");
            v14 = cJSON_GetObjectItem(v5, "connType");
            v13 = dni_strlen(s);
            dni_snprintf(
              &s[v13],
              2048 - v13,
              "    <Device>\r\n"
              "    <IP>%s</IP>\r\n"
              "    <Name>%s</Name>\r\n"
              "    <MAC>%s</MAC>\r\n"
              "    <ConnectionType>%s</ConnectionType>\r\n"
              "    <SSID>%s</SSID>\r\n"
              "    <Linkspeed>%s</Linkspeed>\r\n"
              "    <SignalStrength>%s</SignalStrength>\r\n"
              "    </Device>\r\n",
              *(const char **)(v8 + 16),
              *(const char **)(v9 + 16),
              *(const char **)(ObjectItem + 16),
              *(const char **)(v14 + 16),
              *(const char **)(v12 + 16),
              v20,
              *(const char **)(v10 + 16));
          }
        }
        ++v4;
      }
      ++v3;
    }
    free(v2);
  }
  v15 = dni_strlen(s);
  dni_snprintf(
    &s[v15],
    2048 - v15,
    "    </NewAttachDevice>\r\n    \r\n</m:GetAttachDevice2Response>\r\n<ResponseCode>%d</ResponseCode>\r\n",
    0);
  SendSoapResponse(a1, s);
  return _stack_chk_guard;
}
