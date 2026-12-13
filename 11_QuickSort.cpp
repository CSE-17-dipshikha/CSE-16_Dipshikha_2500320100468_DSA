#include <bits/stdc++.h>
using namespace std;
int partition(vector<int>& A, int L, int R) {
    int P = A[R];
    int i = L - 1;

    for (int j = L; j < R; j++) {
        if (A[j] <= P) {
            i++;
            swap(A[i], A[j]);
        }
    }
    swap(A[i + 1], A[R]);
    return i + 1;
}

void OS(vector<int>& A, int L, int R) {
    if (L < R) {
        int p = partition(A, L, R);
        OS(A, L, p - 1);
        OS(A, p + 1, R);
    }
}

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    OS(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}
