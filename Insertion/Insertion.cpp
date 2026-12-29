
#include <iostream>
using namespace std;

int main()
{
    int data[100], n, item, k, loc;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(k = 0; k < n; k++)
        cin >> data[k];

    cout << "Enter item to insert: ";
    cin >> item;

    cout << "Enter location: ";
    cin >> loc;

    for(k = n; k >= loc; k--)
        data[k] = data[k-1];

    data[loc-1] = item;
    n++;

    cout << "Array after insertion: ";
    for(k = 0; k < n; k++)
        cout << data[k] << " ";

    return 0;
}
