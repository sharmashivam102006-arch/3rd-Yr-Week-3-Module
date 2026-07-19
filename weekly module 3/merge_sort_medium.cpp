#include <iostream>
#include <iomanip>
using namespace std;

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int i = 0; i < n2; i++)
        R[i] = arr[mid + 1 + i];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

int main()
{
    int N;
    cin >> N;

    int arr[N];

    for (int i = 0; i < N; i++)
        cin >> arr[i];

    mergeSort(arr, 0, N - 1);

    cout << "Sorted Processing Times: ";
    for (int i = 0; i < N; i++)
        cout << arr[i] << " ";
    cout << endl;

    double median;

    if (N % 2 == 0)
        median = (arr[N / 2 - 1] + arr[N / 2]) / 2.0;
    else
        median = arr[N / 2];

    cout << fixed << setprecision(2);
    cout << "Median: " << median << endl;

    int count = 0;
    for (int i = 0; i < N; i++)
        if (arr[i] > median)
            count++;

    cout << "Orders Above Median: " << count << endl;
    cout << "Difference: " << arr[N - 1] - arr[0];

    return 0;
}