//1st que
#include <iostream>
using namespace std;
int main(){
    int i; int n=5;
    for (i=0; i<n; i++){
        char ch='A';
        for(int j=0; j<n; j++){
            cout<<ch;
            ch=ch+1;
        }
        cout<<endl;
    }
return 0;
}
//output:
//ABCDE
//ABCDE
//ABCDE
//ABCDE
//ABCDE
//2nd que


