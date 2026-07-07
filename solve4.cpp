#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/

int main()
{
    string s;
    getline(cin, s);
    string new_string = "";
    for(int i = 0; i< s.length(); i++){
        if(s[i] % 2 == 0) new_string += s[i];
    }
    for(int i = 0; i< s.length(); i++){
        if(s[i] % 2 != 0) new_string += s[i];
    }

    cout << new_string << endl;
}