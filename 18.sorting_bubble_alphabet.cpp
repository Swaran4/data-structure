#include <iostream>
#include <string>

using namespace std;

void bubbleSort(string& str) {
    int n = str.length();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (str[j] > str[j + 1]) {              // ascii code compare
                swap(str[j], str[j + 1]);
            }
        }
    }
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    bubbleSort(str);

    cout << "Sorted string: " << str << endl;

    return 0;
}
