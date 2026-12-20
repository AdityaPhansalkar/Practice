#include <bits/stdc++.h>
using namespace std;
typedef uintptr_t u;
u up1(u x,u a){return (x+a-1)/a*a;}
u up2(u x,u a){return (x+a-1)&~(a-1);}
int main(){
    for(u a:{8,16,64})for(u x:{0,1,13,16,17,63,64,65})
        printf("%lu %lu -> %lu %lu %s\n",(unsigned long)x,(unsigned long)a,(unsigned long)up1(x,a),(unsigned long)up2(x,a),up1(x,a)==up2(x,a)?"ok":"BAD");
}