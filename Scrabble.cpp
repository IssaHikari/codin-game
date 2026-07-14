#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;


string clean_string(string s){
    while(!s.empty() && (s.back() == '\n' || s.back() == '\r' || s.back() == ' ')){
        s.pop_back();
    }
    return s;
}

bool check(string word , string s){
    unordered_map<char , int> cnt;
    for(char c : s){
        cnt[c]++;
    }
    for(char c : word){
        if(cnt[c] == 0)
            return false;
        cnt[c]--;
    }
    return true;
}

int points(char c){
    if(c == 'e' || c == 'a' || c == 'i' || c == 'o' || c == 'n' || c == 'r' || c == 't' || c == 'l' || c == 's' || c == 'u'){
        return 1;
    }else if (c == 'd' || c == 'g'){
        return 2;
    }else if(c == 'b' || c == 'm' || c == 'p' || c == 'c'){ 
        return 3;
    }else if(c == 'f' || c == 'h' || c == 'v' || c == 'w' || c == 'y'){
        return 4;
    }else if (c == 'k'){
        return 5;
    }else if(c == 'j' || c == 'x'){
        return 8;
    }else if(c == 'q' || c == 'z'){
        return 10;
    }
    return 0;
}

int main()
{
    int n;
    if (!(cin >> n)) return 0;
    cin.ignore();
    
    vector<pair<string , int>> v;
    for (int i = 0; i < n; i++) {
        string w;
        getline(cin, w);
        w = clean_string(w);
        int count = 0;

        for(size_t j = 0; j < w.length(); j++){ 
            count += points(w[j]);
        }
        v.push_back({w , count});
    }

   

    string letters;
    getline(cin, letters);
    letters = clean_string(letters);
    
    string xx = ""; 
    int mx = -1; 
    
   
    for(auto x : v){
      
        if(check(x.first , letters) && x.second > mx){ 
            mx = x.second;
            xx = x.first;
        }
    }

    cout << xx << endl;
    return 0;
}