#include<iostream>
#include<cstdint>
using namespace std;
int main()
{
    char buff[64];
    char *p=buff+1;
    cout<<(void*)p<<"\n";
    cout<<buff+10-buff<<"\n";
    uintptr_t addr=reinterpret_cast<uintptr_t>(buff);
    addr+=8;
    char* q=reinterpret_cast<char*>(addr);
    *q='A';
    cout<<buff[8]<<"\n";
}