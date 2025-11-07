#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector < vector<int> > a(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    int target =0;
    for (int j = 0; j < n; j++) {
        target += a[j][0];
    }
        for (int i = 1; i < n; i++) {
            int rowSum =0;
            for (int j = 0; j < n; j++) {
                rowSum += a[j][i];
            }
            if (rowSum != target) {
                cout << "Not Magic Square";
                return 0;
            }
        }
             for (int j = 0; j < n; j++) {
                 int colSum =0;
                 for (int i = 0; i < n; i++) {
                     colSum += a[i][j];
                 }
                 if (colSum != target) {
                     cout << "Not Magic Square";
                     return 0;
                 }
                 int diag1 =0;
                 for (int i = 0; i < n; i++) {
                     diag1 += a[i][i];
                 }
                 if (diag1 != target) {
                     cout << "Not Magic Square";
                     return 0;
                 }
                 int diag2 =0;
                 for (int i = 0; i < n; i++) {
                     diag2 += a[i][n-1-i];
                 }
                 if (diag2 != target) {
                     cout << "Not Magic Square";
                     return 0;
                 }
             }
                 cout << "Magic Square";
                 return 0;
}
