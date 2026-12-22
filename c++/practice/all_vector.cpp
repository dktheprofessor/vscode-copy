#include <iostream>
#include <vector>

using namespace std;

// Best Practice: Pass by const reference to read without copying
void printVector(const vector<int>& v, const string& label) {
    cout << label << " (Size: " << v.size() << ", Cap: " << v.capacity() << "): ";
    // Range-based for loop
    for (int x : v) {
        cout << x << " ";
    }
    cout << "\n";
}

int main() {
    // ==========================================
    // 1. DECLARATION & INITIALIZATION
    // ==========================================
    vector<int> vEmpty;                     // Empty vector
    vector<int> vInit = {10, 20, 30, 40};   // Initializer list
    vector<int> vSized(5);                  // Size 5, default-initialized to 0
    vector<int> vCustom(5, 100);            // Size 5, all initialized to 100
    vector<int> vCopy(vInit);               // Copy of another vector

    cout << "=== 1. INITIALIZATION ===\n";
    cout << "vEmpty is empty? " << (vEmpty.empty() ? "Yes" : "No") << "\n";
    printVector(vInit, "vInit");
    printVector(vSized, "vSized");
    printVector(vCustom, "vCustom");
    printVector(vCopy, "vCopy");

    // ==========================================
    // 2. CAPACITY & MEMORY MANAGEMENT
    // ==========================================
    cout << "\n=== 2. CAPACITY & MEMORY ===\n";
    vector<int> nums;
    nums.reserve(10); // Pre-allocate memory for 10 elements
    printVector(nums, "After reserve(10)");

    nums = {10, 20, 30, 40, 50};
    nums.shrink_to_fit(); // Release unused capacity to match size
    printVector(nums, "After shrink_to_fit()");

    nums.resize(7, 99); // Resize to 7 elements, filling new spots with 99
    printVector(nums, "After resize(7, 99)");

    // ==========================================
    // 3. ELEMENT ACCESS
    // ==========================================
    cout << "\n=== 3. ELEMENT ACCESS ===\n";
    cout << "Index: " << nums[1] << "\n";           // Fast, no bounds check
    cout << "Safe .at(2): " << nums.at(2) << "\n";      // Safe, throws out_of_range if invalid
    cout << "Front: " << nums.front() << "\n";          // First element
    cout << "Back: " << nums.back() << "\n";            // Last element

    int* rawPtr = nums.data();                          // Pointer to underlying array
    cout << "Via .data() pointer: " << rawPtr[0] << "\n";

    // ==========================================
    // 4. MODIFIERS (ADDING & REMOVING)
    // ==========================================
    cout << "\n=== 4. MODIFIERS ===\n";
    nums.push_back(60);                                 // Appends to end
    nums.emplace_back(70);                              // Constructs in-place at end
    printVector(nums, "After push_back & emplace_back");

    nums.pop_back();                                    // Removes last element (70)
    printVector(nums, "After pop_back()");

    nums.insert(nums.begin() + 1, 15);                  // Inserts 15 at index 1
    printVector(nums, "After insert(begin + 1, 15)");

    nums.erase(nums.begin() + 1);                       // Removes element at index 1
    nums.erase(nums.begin() + 4, nums.end());           // Erases a range (from index 4 to end)
    printVector(nums, "After single & range erase()");

    // ==========================================
    // 5. ITERATION METHODS
    // ==========================================
    cout << "\n=== 5. ITERATION ===\n";
    cout << "Index loop: ";
    for (size_t i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }
    cout << "\n";

    cout << "Iterator loop: ";
    for (auto it = nums.begin(); it != nums.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    // Clear all elements
    nums.clear();
    printVector(nums, "After clear()");

    // ==========================================
    // 6. 2D VECTORS (MATRIX)
    // ==========================================
    cout << "\n=== 6. 2D VECTOR ===\n";
    // 3 rows, 4 columns, initialized to 0
    vector<vector<int>> matrix(3, vector<int>(4, 0));
    matrix[1][2] = 99; // Modify row 1, column 2

    for (size_t r = 0; r < matrix.size(); r++) {
        for (size_t c = 0; c < matrix[r].size(); c++) {
            cout << matrix[r][c] << " ";
        }
        cout << "\n";
    }

    return 0;
}
