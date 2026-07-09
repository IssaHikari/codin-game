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
    int w;
    int h;
    cin >> w >> h; cin.ignore();
    int x;
    int y;
    cin >> x >> y; cin.ignore();
    int count = 0;
    for (int i = 0; i < h; i++) {
        string row;
        cin >> row; cin.ignore();
        if(i ==y - 1){
            if(row[x] == '1') count++;
            if(x<w-1){
                if(row[x+1] == '1') count++;
            }
            if(x > 0 ){
                if(row[x - 1] == '1') count++;
            }
        }else if(i == y){
            if(x < w-1){
                if(row[x+1] == '1') count++;
            }
            if(x > 0 ) {
                if(row[x - 1] == '1') count++;
            }
        }else if(i == y + 1){
            if(row[x] == '1') count++;
            if(x<w-1){
                if(row[x+1] == '1') count++;
            }
            if(x > 0 ){
                if(row[x - 1] == '1') count++;
            }
        }
    }

    cout<< count<<endl;
}