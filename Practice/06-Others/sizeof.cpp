#include <iostream>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int length = sizeof(arr) / sizeof(arr[0]); 
    std::cout << length; // Output: 5
    return 0;
}
