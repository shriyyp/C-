#include <iostream>
using namespace std;
void  hb(int arr[]){
    cout<<"size of array  : "<<sizeof(arr)<<endl;//here arr is treated as a pointer n not as array
}
int main(){
    int arr[4]={1,2,3,4};
    cout<<"size in function 1 : "<<sizeof(arr)<<endl;
    hb(arr);
    return 0;
}