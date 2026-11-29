#include<bits/stdc++.h>
using namespace std;

int binarysearch(vector<int>& a, int target) {
    int low = 0, high = a.size() - 1;

    while(low <= high) {

        int mid = low + (high - low) / 2;

        if(a[mid] == target) {

            return mid;
        }
        else if(a[mid] < target) {

            low = mid + 1;
        }
        else {

            high = mid - 1;
        }

    }
    return -1;
}

int lowerBound(vector<int>& a, int target) {
    int low = 0, high = a.size() - 1, res = -1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(a[mid] == target) {
            res = mid;
            high = mid - 1;  // Search LEFT
        }
        else if(a[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return res;
}

int upperBound(vector<int>& a, int target) {
    int low = 0, high = a.size() - 1, res = -1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(a[mid] == target) {
            res = mid;
            low = mid + 1;  // Search RIGHT
        }
        else if(a[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return res;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> a(n);
    cout << "Enter " << n << " elements : ";
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "\nArray: ";
    for(int x : a) cout << x << " ";
    cout << endl;

    int target;
    cout << "\nEnter target: ";
    cin >> target;


    int standard = binarysearch(a, target);


    int lower = lowerBound(a, target);


    int upper = upperBound(a, target);

    cout << "Standard Search: ";
    if(standard != -1) cout << "Found at index " << standard << endl;
    else cout << "Not found" << endl;

    cout << "Lower Bound:     ";
    if(lower != -1) cout << "Found at index " << lower << " (FIRST occurrence)" << endl;
    else cout << "Not found" << endl;

    cout << "Upper Bound:     ";
    if(upper != -1) cout << "Found at index " << upper << " (LAST occurrence)" << endl;
    else cout << "Not found" << endl;



    return 0;
}
