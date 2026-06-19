#include <iostream>//view square2 for similar with alphabets
using namespace std;
int main(){
    int num=1; int n=3;// n is basically ki ek line me kitne char or num chahiye and its actually num that's upgrading
    int i; int j;
for(i=0; i<n; i++){
    for(j=0; j<n; j++){
        cout<<num;
        num++;
    }
    cout<<endl;
}
cout<<num;
return 0;
}