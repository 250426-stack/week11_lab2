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
    bool sorted = true;

    for (int i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) {
            sorted = false;
            break;
        }
    }
    if (sorted) {
        cout <<"Sorted";
    }else{
        cout <<"Not Sorted";
    }

    return 0;
}
