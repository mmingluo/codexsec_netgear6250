/*
 * func-name: upgrade_image
 * func-address: 0xd9a4
 * callers: 0xdb08
 * callees: 0x1be38, 0x1f990, 0x50630, 0x506d8, 0xfe078, 0xfe15c, 0xfe170, 0xfe178, 0xfe1b0, 0xfe1f4, 0xfe234
 */

__pid_t __fastcall upgrade_image(char *name)
{
  int v2; // $v0
  __pid_t result; // $v0
  _BYTE v4[60]; // [sp+18h] [-A4h] BYREF
  int v5; // [sp+54h] [-68h]

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[upgrade_image] img:%s");
  upgrade_status(1);
  if ( stat64(name, v4) )
    return upgrade_status(10007);
  if ( v5 <= 0 )
    return upgrade_status(10007);
  v2 = open64(name, 0);
  if ( v2 < 0 )
    return upgrade_status(10007);
  close(v2);
  post_status = 1;
  result = fork();
  if ( !result )
  {
    safe_fork();
    upg_image(name);
    exit(0);
  }
  if ( result == -1 )
  {
    _nprintf("Error: can't start to upgrade image!\n");
    unlink(name);
    result = upgrade_status(10007);
    post_status = 0;
  }
  return result;
}
