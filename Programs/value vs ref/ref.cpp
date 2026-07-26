#include <iostream>
using namespace std;
void edgar(int &a){
    cout<<"Inside fun1: "<<a<<endl;
    a++;
      cout<<"Inside fun2: "<< a <<endl;
}
int main(){
    int a= 5;
    cout<<"Inside fun3: "<< a <<endl;
    edgar(a);
     cout<<"Inside fun3: "<< a <<endl;
    return 0;
}