#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    string sentence;
    getline(cin, sentence);

   
    transform(sentence.begin() , sentence.end() ,sentence.begin(), ::tolower);
    
    vector<int> v(1024, 0); 
    int ctx = 0;            
    
    for(int i = 0; i < sentence.length(); i++){
     
        if(sentence[i] == 'a' || sentence[i] == 'e' || sentence[i] == 'i' || sentence[i] == 'o' || sentence[i] == 'u'){
            v[ctx]++;
        }
       
        if(sentence[i] == ' '){
            ctx++;
        }
    }
    
    
    for(int i = 0; i <= ctx; i++){
        cout << v[i];
        if(i < ctx) {
            cout << " "; 
        }
    }
    cout << endl;

    return 0;
}