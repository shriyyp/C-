#include <iostream>
using namespace std;
int main(){
    int a=5;
    int &temp=a;
    temp++;
    cout<<temp<<endl;
    temp=temp*10;
    cout<<temp<<endl;
    return 0;
}