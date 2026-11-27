#include<iostream>
using namespace std ;

void productExceptSelf(int arr[], int size){

    int result[size];

    int prefix = 1;
    for(int i = 0; i < size ; i++ ){
        result[i] = prefix;
        prefix*= arr[i];
    }

    int suffix = 1;
    for(int i = size -1; i >= 0; i--){
        result[i] *= suffix;
        suffix *= arr[i];
    }


    for(int i = 0; i < size; i++){
        cout << result[i] << " ";
    }
}


int main(){

    int arr[] = {1, 2, 3, 4};
    int size = 4;

    productExceptSelf(arr, size);

    return 0;
}