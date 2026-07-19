#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] > pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main()
{
    int N;
    cin >> N;

    int arr[N];
    long long total = 0;

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        total += arr[i];
    }

    quickSort(arr, 0, N - 1);

    cout << "Sorted Trade Values: ";
    for (int i = 0; i < N; i++)
        cout << arr[i] << " ";
    cout << endl;

    int limit = min(5, N);

    cout << "Top 5 Values: ";
    long long sumTop = 0;

    for (int i = 0; i < limit; i++)
    {
        cout << arr[i] << " ";
        sumTop += arr[i];
    }

    cout << endl;

    cout << fixed << setprecision(2);
    cout << "Average of Top 5: " << (double)sumTop / limit << endl;

    double overallAverage = (double)total / N;

    int count = 0;
    for (int i = 0; i < N; i++)
        if (arr[i] > overallAverage)
            count++;

    cout << "Values Above Overall Average: " << count;

    return 0;
}