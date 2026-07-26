#include <iostream>
using namespace std;
int main (){
  int *ptr=new int;//dmem 
  *ptr=5;
  cout<<*ptr<<endl;

    int *btr= new int [5];//dunamic mem of array
    btr[0]=10;
    btr[1]=20;
    btr[2]=30;
    *(btr+3)=40;
      *(btr+4)=50;
      for (int i=0;i<5;i++){
        cout<<btr[i]<<endl;
      }

return 0;

}