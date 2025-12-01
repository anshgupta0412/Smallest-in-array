#include <iostream>
#include <climits>
using namespace std;

int main() {
    int size = 5;
    int nums[size] = {5, 20, 54, -5, 98};
    int smallest = INT_MAX;

    // for (int i = 0; i < size; i++) {
    //     if (nums[i] < smallest) {
    //         smallest = nums[i];
    //     }
    // }
    for (int i = 0; i < size; i++) {
        smallest = min(nums[i] , smallest);
    }
    cout << "Smallest element = " << smallest << endl;
    return 0;
}
