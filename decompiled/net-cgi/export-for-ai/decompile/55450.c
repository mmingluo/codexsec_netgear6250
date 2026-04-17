/*
 * func-name: .config_backup
 * func-address: 0x55450
 * callers: 0x55440
 * callees: none
 */

// attributes: thunk
int __fastcall config_backup(int a1)
{
  ((void (__fastcall *)(int))handler)(a1);
  return config_default();
}
