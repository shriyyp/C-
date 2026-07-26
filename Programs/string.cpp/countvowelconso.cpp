#include <iostream>
#include <string>
#include <cctype>
using namespace std ;
int main(){
    string vc="vowels";
    int countv=0;
    int countc=0;
    for (char ch:vc){
        ch=tolower(ch);//lower upper case to lower
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            countv++;
        }
        else {
            countc++;
        }

    }
    cout<<"Vowels: "<<countv<<endl;
     cout<<"Consonants: "<<countc<<endl;

    return 0;

}