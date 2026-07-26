#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    string s1="silent";
    string s2="listen";
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    if (s1==s2){
        cout<<"Is a anagram";

    }
    else {
        cout<<"Not a anagram";
    }
return 0;
}