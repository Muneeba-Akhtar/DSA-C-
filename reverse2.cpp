#include<iostream>
using namespace std;
int main(){
    int i; int j; int n=4;
    for(i=0; i<n; i++){
        for(j=0; j<i; j++){
            cout<<" ";//it is output 1 and if it is "" then output 2 and if it is "  " then output 3
        }
        for (j=0; j<n-i; j++){
            cout<<(i+1);//<<" ";  ---> if u add this then output 4
        }
        cout<<endl;
    }
    return 0;
}
//output 1-
// 1111
//  222
//   33
//    4
//output 2-
// 1111
// 222
// 33
// 4
// output 3-
// 1111
//   222
//     33
//       4
//output 4
// 1 1 1 1 
//  2 2 2 
//   3 3 
//    4 