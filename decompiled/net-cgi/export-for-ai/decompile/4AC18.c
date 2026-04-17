/*
 * func-name: sub_4AC18
 * func-address: 0x4ac18
 * callers: none
 * callees: 0xfe044, 0xfe108, 0xfe234
 */

int sub_4AC18()
{
  int result; // $v0
  pthread_t newthread[2]; // [sp+1Ch] [-8h] BYREF

  result = pthread_create(newthread, 0, (void *(*)(void *))sub_4AAE0, 0);
  if ( result )
  {
    perror("Firmware detecting, thread create failed");
    exit(-1);
  }
  return result;
}
