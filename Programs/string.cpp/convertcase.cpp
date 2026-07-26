#include <iostream>
#include <cctype>
using namespace std;
int main(){
    string hi="oH mY gOD ";
    for (char &ch:hi){
        if (islower(ch))
            ch=toupper(ch);
        
       else if(isupper(ch))
            ch=tolower(ch);
        
    }
cout<<hi<<endl;
    
    return 0;
}