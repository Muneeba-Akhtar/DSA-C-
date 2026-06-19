#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=4; char ch='A';
    for(i=0; i<n; i++){
        for(j=0; j<i+1; j++){
            cout<<ch;
            ch++;
        }
    cout<<endl;
}
return 0;
}
//output
// A
// BC
// DEF
// GHIJ