#include<iostream>
using namespace std;

void reverseArray(int arr[], int size){
    int low = 0;
    int high = size-1;
    while(low<high){
        swap(arr[low],arr[high]);
        low++;
        high--;
    }
}

int main(){
    int size = 5;
    int arr[] = {1,2,3,4,5};
    reverseArray(arr, size);
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}