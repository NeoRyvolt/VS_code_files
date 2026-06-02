#include<iostream>
#include<utility>
using namespace std;


int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // Choose the pivot element
    int i = low - 1;  // Index of smaller element

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;  // Increment index of smaller element
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

// Function to implement Quick Sort
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[]={1, 87, 42, 19, 64, 53, 76, 91, 10, 35, 28, 59, 72, 3, 48, 67, 25, 94, 8, 50, 14, 70, 38, 99, 12, 77, 41, 22, 96, 6, 81, 30, 55, 89, 17, 63, 46, 79, 97, 21, 68, 33, 90, 15, 71, 40, 24, 58, 83, 5, 78, 32, 66, 93, 7, 52, 37, 98, 11, 75, 44, 20, 65, 88, 16, 62, 39, 23, 57, 82, 4, 69, 34, 95, 9, 54, 36, 80, 13, 74, 43, 18, 61, 86, 31, 56, 85, 2, 73, 47, 26, 60, 84, 29, 51, 45, 27, 92, 1, 49};
    int n = sizeof(arr)/sizeof(arr[0]);
    int m=n;
    quickSort(arr, 0, n - 1);
    int a;
    cout<<"enter the number you want to search\t";
    cin>>a;
    int count=0;
    int start=0,end=m-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==a){
            cout<<a<<" found at index "<<mid<<endl;
            break;
        }
        else if(arr[mid]>a){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
        count++;
    }
    cout<<"total count taken :"<<count+1<<endl;
    return 0;
}