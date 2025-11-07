#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int uniqueCount =0;
    for (int i = 0; i < n; i++) {
        bool isUnique = true;
        for (int j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                isUnique = false;
                break;
            }
        }

        if (isUnique) {
            uniqueCount++;
        }

    }
    cout << uniqueCount;

    return 0;
}