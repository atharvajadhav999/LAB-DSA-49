
#include <iostream>
using namespace std;

int main()
{
    int data[100], n, k, loc;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(k = 0; k < n; k++)
        cin >> data[k];

    cout << "Enter location to delete: ";
    cin >> loc;

    for(k = loc-1; k < n-1; k++)
        data[k] = data[k+1];

    n--;

    cout << "Array after deletion: ";
    for(k = 0; k < n; k++)
        cout << data[k] << " ";

    return 0;
}
