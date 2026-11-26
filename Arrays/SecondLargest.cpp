#include<iostream>
using namespace std ;


int secondLargest(int arr[] , int size){

    int secLargest = 0;
    int largest = arr[0];

    for(int i = 1; i< size ; i++){
        if(arr[i] > largest){
            secLargest= largest;
            largest = arr[i];
        }
       if(arr[i] > secLargest && arr[i] < largest){
        secLargest = arr[i];
       }
    }

    return secLargest;
}


int main(){

    int arr[] = {10, 10, 10};
    int size = 3;
    int result = secondLargest( arr ,  size);
    cout << result;

    return 0;
}