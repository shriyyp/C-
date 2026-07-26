#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    string s="madam";
    string rev = s;

    reverse(rev.begin(),rev.end());
        if (s==rev)
            cout<<"a palidrome";
          else 
            cout<<"not a palidrome";
        
    return 0;
}