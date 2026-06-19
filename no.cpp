#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=4; int num=1;
    for (i=0; i<n; i++){
        for (j=0; j<i+1; j++){
            cout<<num;
            // if num++ is done here then output 1

        }
        num++;// if here then output  2
    cout<<endl;
}
    return 0;
}
// output 1:
// 1
// 23
// 456
// 78910
// output 2:
// 1
// 22
// 333
// 4444
