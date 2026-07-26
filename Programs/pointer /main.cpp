#include <iostream>
using namespace std;
int main(){
    int number =5;
    int*pr=&number;
    cout<<number<<endl;
    cout<<&number<<endl;
    cout<<pr<<endl;
    cout<<&pr<<endl;
     cout<<*pr<<endl; 
     (*pr)++;
     cout<<*pr<<endl;

    return 0;
}