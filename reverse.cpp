#include<bits/stdc++.h>

using namespace std;

int main(){
  
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text;
    getline(cin , text);
    

    transform(text.begin() , text.end() , text.begin() , ::tolower);
    
    set<char> s;
    for(char c : text){
        if(c >= 'a' && c <= 'z'){
            s.insert(c); 
        }
    }
    

    if(s.empty()){
        cout << "No Alphabetical Characters!" << endl;
        return 0;
    }
    

    int length = s.size();
    if(length == 26) {
        cout << "True" << "\n";
    } else {
        cout << "False" << "\n"; 
    }

    return 0;
}