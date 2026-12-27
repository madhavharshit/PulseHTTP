#include <iostream>
#include <string_view> // C++17 feature — confirms -std=c++17 is active
using namespace std;

int main() {
    constexpr string_view kBanner = "PulseHTTP initializing...";
    cout << kBanner << '\n';
    return 0;
}