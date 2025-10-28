#include <iostream>

void memory_leak_example() {
    // Cấp phát bộ nhớ, nhưng không bao giờ giải phóng
    int* data = new int[100]; // <-- Coverity se bat loi o day
    // ... su dung data ...
    return; // 'data' bi mat ma khong goi 'delete[] data'
}

int main() {
    memory_leak_example();
    return 0;
}