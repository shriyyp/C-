#include <iostream>
using namespace std;
int main (){
    int num=100;
    void *ptr =&num;
    cout<<*(static_cast<int*>(ptr))<<endl;
    return 0;
}