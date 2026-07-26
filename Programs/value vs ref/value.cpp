#include <iostream>
using namespace std;
void getval(string o){
    cout<<"Inside function1: "<<o<<endl;
    o[0]='h';
   cout<<"Inside function2: "<<o<<endl;

}
int main(){
    string mo="chahume";
    cout<<"Inside function3: "<<mo<<endl;
    getval(mo);//from this line it goes intothe function 
      cout<<"Inside function4: "<<mo<<endl;
    return 0;
}
