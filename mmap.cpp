#include <iostream>
#include <cstdint>
#include <sys/mman.h>
using namespace std;
int main()
{
  size_t size=1<<20;
  void *p=mmap(nullptr,size,PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
  if(p==MAP_FAILED){
    perror("mmap");
    return 1;
  }
  char *c=(char*)p;
  for(int i=0;i<size;i+=4096){
    //c[i]=1;
  }
  printf("touched %zu pages\n", size/4096);
  munmap(p,size);
  return 0;
}