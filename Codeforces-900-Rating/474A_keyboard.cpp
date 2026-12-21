#include <bits/stdc++.h>
using namespace std;

int main(){
    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";
    string s, word;
    cin >> s >> word;

    int move_count = (s == "R") ? -1 : 1;
    string answer = "";

    for(int i = 0; i < word.length(); i++){
        for(int j = 0; j < keyboard.length(); j++){
            if(word[i] == keyboard[j]){
                answer += keyboard[j + move_count];
                break;
            }
        }
    }
    cout << answer << endl;

    return 0;
}