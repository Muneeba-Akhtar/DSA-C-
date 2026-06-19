#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=4;int no=3;
    //upper
    for(i=0;i<n;i++){
        for(j=0;j<i+1;j++){//stars
            cout<<"*";
        }
        for(j=0;j<2*no;j++){//spaces
            cout<<" ";
        }
        for(j=0;j<i+1;j++){//stars
            cout<<"*";
        }
       
        no--;
        cout<<endl;
    }

    //bottom
    for(i=0;i<n;i++){
        for(j=0;j<n-i;j++){
            cout<<"*";
        }
        for(j=0;j<2*i;j++){
            cout<<" ";
        }
        for(j=0;j<n-i;j++){
            cout<<"*";
        }
        cout<<endl;
        }
    return 0;
}
// output [ cracked it abssolutely on my own be proud!! let's go!!]
// *      *
// **    **
// ***  ***
// ********
// ********
// ***  ***
// **    **
// *      *