#include <iostream>
using namespace std;
int main(){
    int i; int j;int n=4;
    for(i=0; i<n; i++){
        for(j=i+1;j>0; j--){// reverse loop
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
//output:
// 1
// 21
// 321
// 4321 
