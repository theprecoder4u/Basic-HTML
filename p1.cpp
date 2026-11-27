#include<iostream>
#include <climits>
using namespace std;
int main(){
    int size = 5;
    int marks[size] = {85, 90, 78, 92, 88};
    int s = INT_MIN;
    for(int i = 0; i<size; i++){
        if(marks[i]>s){
            s = marks[i];
        }
    }

    //s = min(marks[i], s);
    cout<<"Largest Value:"<<s;
    return 0;
}