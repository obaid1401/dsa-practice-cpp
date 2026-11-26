#include<iostream>
using namespace std;

int removeDuplicate(int arr[] , int size){

    int j = 0;

    for(int i = 1; i < size ; i++){
        if(arr[i] != arr[j]){
            j++;
            arr[j] = arr[i];
        }
        
    }

    cout << j << endl;
    
    return j;
}

int main(){

    int arr[] = {1, 1, 2, 2, 3, 4, 4};
    int size = 7;

    int newSize = removeDuplicate(arr , size);

    for(int i = 0; i <= newSize ; i++){
        cout << arr[i] << " " ;

    }
    
    
    return 0;
}