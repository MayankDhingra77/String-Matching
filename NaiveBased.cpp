#include <bits/stdc++.h>
using namespace std;
int main(){
    string text, pattern;
    getline(cin, text);
    cin >> pattern;
    int n = text.size();
    int m = pattern.size();
    bool found = false;
    for(int i = 0; i <= n - m; i++){
        int j = 0;
        if(text[i] == pattern[j]){
            while(j < m && text[i + j] == pattern[j]){
                j++;
            }
            if(j == pattern.size()){
                cout << i << " ";
                found = true;
            }
        }
    }
    if(!found) cout << "No Match";
    cout << endl;
}