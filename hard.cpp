#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
   
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> grid(9);

   
    for (int i = 0; i < 9; i++) {
        cin >> grid[i];
    }

    string missing_row = "";

    
    for (int col = 0; col < 9; col++) {
        
      
        vector<bool> present(10, false);
        
        for (int row = 0; row < 9; row++) {
            if (grid[row][col] != '?') {
                int digit = grid[row][col] - '0';
                present[digit] = true;
            }
        }
        
      
        for (int digit = 1; digit <= 9; digit++) {
            if (!present[digit]) {
                missing_row += to_string(digit); 
                break;
            }
        }
    }

   
    cout << missing_row << "\n";

    return 0;
}