#include<iostream>
#include <climits>
using namespace std;
int main(){
    int size = 5;
    int marks[size] = {85, 90, 78, 92, 88};
    int s = INT_MAX;
    for(int i = 0; i<size; i++){
        if(marks[i]<s){
            s = marks[i];
        }
    }
    cout<<"Smallest Value:"<<s;
    return 0;
}