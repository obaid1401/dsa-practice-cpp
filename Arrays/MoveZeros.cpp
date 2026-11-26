#include<iostream>
using namespace std;

// void moveZeros(int arr[] , int size){

//     int j = 0;

//     for(int i = 0; i< size ; i++){
//         if(arr[i] != 0 && arr[j] == 0){
//             int temp = arr[j];
//             arr[j] = arr[i];
//             arr[i] = temp;
//             j++;
//         }
//     }
    
// }

void moveZeros(int arr[] , int size){
    int j = 0;
    for(int i = 0; i < size ; i++){
        if(arr[i] != 0){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            j++;
        }
    }
}


int main(){

    int arr[] = {0, 1, 0, 3, 12};
    int size = 5;

    moveZeros(arr ,size);

    for(int i = 0; i < size ; i++){
        cout << arr[i] << " ";
    }

    
    
    return 0;
}