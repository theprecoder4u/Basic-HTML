#include<iostream>
using namespace std;

int linearSearch(int arr[], int size, int target){
    for(int i = 0; i<size; i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    int size = 7;
    int arr[] = {4, 5, 3, 8, 6, 9, 2};
    int target = 2;
    cout<< linearSearch(arr, size, target)<<endl;
    return 0;
}