#include <iostream>
using namespace std;
int main(){
    cout<<sizeof(int)<<endl;//4
    cout<<sizeof(long int)<<endl;//4
    cout<<sizeof(short int)<<endl;//2
    cout<<sizeof(long long int)<<endl;//8
    cout<<sizeof(signed int)<<endl;//4
    cout<<sizeof(unsigned int)<<endl;//4
    unsigned int n= -10;
    cout<<n<<endl;//4294967286--------> as compiler does not accept -ve no so conversion
    return 0;
}
