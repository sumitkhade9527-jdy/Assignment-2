#include<iostream>
void reverseArray(int arr[], int size);
int main(){
    int arr[5] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    std::cout << "Initial Array : ";
    for(int i = 0 ; i < size ; i++){
        std::cout << arr[i] << " ";
    }
    reverseArray(arr, size);
    return 0;
}
void reverseArray(int arr[], int size){
    int temp;
    for(int i = 0 ; i < size/2 ; i++){
        temp = arr[i];
        arr[i] = arr[size-1-i];
        arr[size-1-i] = temp;
    }
    std::cout << "\n Reversed Array : ";
    for(int i = 0 ; i < size ; i++){
        std::cout << arr[i] << " ";
    }

}