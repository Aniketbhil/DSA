#include<bits/stdc++.h>
using namespace std;

void pattern(int n){
    char letter = 'A';
    for(int i = 0; i < n; i++){
        for(char ch = 'A'; ch <= 'A' + i; ch++){
            cout << letter; 
        }
        cout << endl;
        letter = letter + 1;
    }
}

int main(){
    int n;
    cin >> n;
    pattern(n);
    return 0;
}