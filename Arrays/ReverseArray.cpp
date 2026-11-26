#include<iostream>
using namespace std;

int* reverseArray(int arr[] , int size){

    int j = size - 1;

    for(int i = 0; i < size/2 ; i++){
        int temp = arr[i];
        cout << "temp is " << temp << endl;
        arr[i] = arr[j];
        arr[j] = temp;
        j--;
    }

    return arr;
}


int main(){

    int arr[] = {10, 5, 20, 8, 15};
    int size = 5;
    
    int* result = reverseArray(arr , size);

    for(int i = 0; i< size ; i++){
        cout << result[i] << " " ;
    }


    return 0;
}