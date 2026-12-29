// SUCCESSFUL PROGRAM (ELEMENT  FOUND IN ARRAY)

#include <iostream>
using namespace std;

int main() {
    int data[100], item, k, n, loc;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (k = 0; k < n; k++) {
        cin >> data[k];
    }

    cout << "Enter item to search: ";
    cin >> item;

    loc = -1;

    for (k = 0; k < n; k++) {
        if (data[k] == item) {
            loc = k;
            break;
        }
    }

    if (loc != -1) {
        cout << "Item found at location: " << loc + 1;
    }
    else {
        cout << "Item not found";
    }

    return 0;
}
