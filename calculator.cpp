#include <iostream>
using namespace std;
int main(){
    int a; int b; int ch;
    cout<<"Enter a";
    cin>>a;
    cout<<"Enter b";
    cin>>b;
    cout<<"Enter 1 for add , 2 for sub, 3 for multiplication, 4 for division";
    cin>>ch;
    if(ch==1){
    cout<<(a+b)<<endl;
    } else if(ch==2){
    cout<<(a-b)<<endl;
} else if (ch==3){
    cout<<(a*b)<<endl;
} else if (ch==4){
    cout<<(a/b)<<endl;
} 
return 0;
}



