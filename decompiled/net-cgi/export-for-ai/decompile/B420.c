/*
 * func-name: sub_B420
 * func-address: 0xb420
 * callers: none
 * callees: 0x10a9c, 0xfe0ec, 0xfe188, 0xfe1b0, 0xfe1b4
 */

int __fastcall sub_B420(int a1, FILE *a2)
{
  const char *lang; // $v0

  if ( dword_81174 != 1 )
  {
    system("/sbin/auth assoc  >/dev/console");
    post_status = 1;
    unlink("/tmp/uhttp-upgrade.img");
  }
  fprintf(a2, "{ \"status\":\"%d\"", post_status);
  if ( post_status == 1 )
  {
    fputs(" } ", a2);
  }
  else
  {
    lang = (const char *)get_lang("incorrect_firmware");
    fprintf(a2, ",\"msg\":\"%s\" }", lang);
  }
  return fflush(a2);
}
