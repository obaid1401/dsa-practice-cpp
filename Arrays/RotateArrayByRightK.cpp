#include<iostream>
using namespace std;

// helper function
void reverseArray(int arr[] , int start , int end){
    
    while(start < end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

// 3 reversal algorithm
void RotateArray(int arr[] , int size , int k){

    if(k == 0){
        return;
    }

    k = k%size;
    
    // reverse entire array
    reverseArray( arr , 0 , size - 1);

    // reverse kth elements
    reverseArray( arr , 0 , k - 1);

    // reverse remaining elements
    reverseArray( arr , k , size - 1);

}

int main(){

    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int size = 7;
    int k = 3;

    RotateArray( arr , size , k);

    for(int i = 0; i< size ; i++){
        cout << arr[i] << " " ;
    }

    return 0;
}