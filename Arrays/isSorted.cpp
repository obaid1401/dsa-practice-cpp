#include<iostream>
using namespace std;

bool isSorted(int arr[] , int size){

    for(int i = 0; i < size - 1 ; i++){
        if(arr[i] > arr[i+1]){
            cout << 1 << endl;
            return false;
        }
    }
    
    return true;
}

int main(){

    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    
    bool result = isSorted(arr, size);

    cout << result;

    return 0;
}