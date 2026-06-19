#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=100; int num=1;
    for( i=0; i<n; i++){
        for(j=n-i; j>1; j--){
            cout<<" ";
        }
        for(j=1; j<=(i+1); j++){
            cout<<j;
        }
        for(j=i; j>0; j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
//output
//    1
//   121
//  12321
// 1234321
