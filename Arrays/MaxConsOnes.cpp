// Maximum Consecutive Ones

#include<iostream>
using namespace std;

void consOnes(int arr[] , int size){
    int count = 0;
    int tempCount = 0;
    for(int i = 0; i < size ; i++){
        if(arr[i] != 1){
            tempCount = 0;
        }
        else
        {
            tempCount++;
            if(tempCount > count){
                count = tempCount;
            }
        }

        
    }

   cout << "Max ones are " << count << endl;

}


int main(){

    int arr[] = {1, 1, 0, 1, 1, 1, 0, 1};
    int size = 8;
    consOnes( arr , size);

    return 0;
}
