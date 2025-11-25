#include <iostream>
using namespace std;
pair<int, int> min_max(int a[], int low, int high)
{
    if (low == high)
    {
        return {a[low], a[low]};
    }
    int m = low + (high - low) / 2;
    pair<int, int> left = min_max(a, low, m);
    pair<int, int> right = min_max(a, m + 1, high);
    return {min(left.first, right.first), max(left.second, right.second)};
}
void printArray(int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << a[i];
    }
    cout << endl;
}
int main()
{
    cout << "Enter size of array";
    int size;
    cin >> size;

    int array[size];
    for (int ind = 0; ind < size; ind++)
    {
        cout << "Enter array element at index " << ind;
        cin >> array[ind];
    }

    cout << "Original Array";
    printArray(array, size);
    pair<int, int> result = min_max(array, 0, size - 1);
    cout << "min: " << result.first << " and max:" << result.second;
    // cout << "After Array";
    // printArray(array, size);
    return 0;
}