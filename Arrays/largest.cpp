#include<iostream>
using namespace std;

int largest(int arr[] , int size){

    int largest = arr[0];

    for(int i = 1; i < size ; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }


    return largest;
}


int main(){

    int arr[] = {10, 5, 20, 8, 15};
    int size = 5;
    int result = largest( arr ,  size);
    cout << result;


    return 0;
}