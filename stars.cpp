#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=6;
    for (i=0; i<n; i++){
        for (j=1; j<i+1; j++){
            cout<<"*";
        }
        cout<<endl;
    }
       return 0; 
}
//output:
// *
// **
// ***
// ****
// *****
