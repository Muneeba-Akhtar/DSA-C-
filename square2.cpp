#include <iostream>
using namespace std;
int main(){
    char ch='A';
    int i; int j; int n=3;
for(i=0; i<n; i++){
    for(j=0; j<n; j++){
        cout<<ch;
        ch++;
    }
    cout<<endl;
}
return 0;
}
//output:
// ABC
// DEF
// GHI

