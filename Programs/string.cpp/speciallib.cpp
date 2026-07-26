#include <iostream>
using namespace std;
int main(){
    string momo="One taught love,One taught patience";
    string wow="love";
   int ans = momo.find(wow);
   if (ans==string::npos){
    cout<<"wow string is not found in the string "<<endl;
   }
   else {
    cout<<"Found "<<endl;
   }
    // string mo ="dangerous ";
    // string hatt ="woman";
    // mo.compare(hatt);
    // if (mo.compare(hatt)==0){
    //     cout<<"They are equal";
    // }
    // else {
    //     cout<<"they are not equal";
    // }

    // mo.append(hatt);
    // cout<<mo<<endl;
    // mo.insert(3,hatt);
    // cout<<mo<<endl;
    // cout<<mo.substr(6,2)<<endl;
//   cout<<"length : "<<mo.length()<<endl;
//     cout<<"length : "<<hatt.length()<<endl;
return 0;
}