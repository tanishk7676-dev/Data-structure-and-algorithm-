/*#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int array[n];

    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }

    int y;
    cout << "Enter value to remove: ";
    cin >> y;

    int k = 0;

    for (int i = 0; i < n; i++) {
        if (array[i] != y) {
            array[k] = array[i];
            k++;
        }
    }

    for (int i = 0; i < k; i++) {
        cout << array[i] << " ";
    }

    return 0;
}*/

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};