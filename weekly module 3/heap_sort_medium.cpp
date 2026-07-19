#include <iostream>
#include <iomanip>
using namespace std;

void heapify(int arr[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main()
{
    int N;
    cin >> N;

    int arr[N];
    double sum = 0;

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    heapSort(arr, N);

    cout << "Sorted Response Times: ";
    for (int i = 0; i < N; i++)
        cout << arr[i] << " ";
    cout << endl;

    cout << "Fastest Response: " << arr[0] << endl;
    cout << "Slowest Response: " << arr[N - 1] << endl;

    double average = sum / N;

    cout << fixed << setprecision(2);
    cout << "Average Response Time: " << average << endl;

    int count = 0;
    for (int i = 0; i < N; i++)
        if (arr[i] < average)
            count++;

    cout << "Cases Faster Than Average: " << count << endl;

    double percentage = (count * 100.0) / N;

    cout << "Percentage Faster Than Average: " << percentage << "%";

    return 0;
}