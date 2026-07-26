#include <iostream>
using namespace std;
int main(){
    string hs="eternal sunshine";
    string rev = "";

    for (int i = hs.length() - 1; i >= 0; i--) {
        rev += hs[i];
    }

    cout << rev << endl;   // Output: olleh

    return 0;
}