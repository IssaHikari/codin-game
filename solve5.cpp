#include <iostream>
#include <cmath>     
#include <iomanip>  

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a, b;
    if (cin >> a >> b) {
        
        
        if (a == 0) {
            cout << "0.0\n";
            return 0;
        }

       
        double r = b / a;

      
        if (abs(r) >= 1.0) {
            cout << "diverges\n";
        } 
        
        else {
            double sum = a / (1.0 - r);
            cout << fixed << setprecision(1) << sum << "\n";
        }
    }

    return 0;
}