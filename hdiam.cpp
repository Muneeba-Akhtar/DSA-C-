#include <iostream>
using namespace std;
int main(){
    int i; int j; int n=4;
   //upper part
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){//spaces
            cout<<" ";
        }
        cout<<"*";
        if(i!=0){//i=0 pe no spaces
            for(j=0;j<2*i-1;j++){//in btw spaces
            cout<<" ";
        }
        cout<<"*";
        }//if
        cout<<endl;
        
    }
    //lower part
    for(i=0;i<n-1;i++){
        for(j=0;j<i+1;j++){//spaces
            cout<<" ";
        }
        cout<<"*";
        if(i!=n-2){
            for(j=0;j<2*(n-i)-5;j++){// in btw spaces
                cout<<" ";
            }
            cout<<"*";
        }//if
        cout<<endl;
    }
    return 0;
}
//output:
//    *
//   * *
//  *   *
// *     *
//  *   *
//   * *
//    *

