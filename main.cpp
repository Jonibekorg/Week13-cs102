#include <iostream>
#include <climits>

using namespace std;

void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2) {
    max1=INT_MIN;
    max2=INT_MIN;
    min1=INT_MAX;
    min2=INT_MAX;
    for (int* p = a; p != a + n; p++) {
        int val = *p;
        if (val >= max1) {
            max2 = max1;
            max1 = val;
        } else if (val > max2) {
            max2 = val;
        }

        if (val <= min1) {
            min2 = min1;
            min1 = val;
        } else if (val < min2) {
            min2 = val;
        }
    }
}

int maxProductDifference(int nums[], int n) {
    int max1, max2, min1, min2;
    twoLargestTwoSmallest(nums, n, max1, max2, min1, min2);
    return (max1 * max2) - (min1 * min2);
}

int main() {
    static int nums[10005];
    int n;
    if (!(cin >> n)) return 0;

    for (int* p = nums; p != nums + n; p++) {
        cin >> *p;
    }

    cout << maxProductDifference(nums, n) << '\n';
    return 0;
}

