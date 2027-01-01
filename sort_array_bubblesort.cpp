#include<iostream>

void sort(int array[], int size);
int main(){
    int array[] = {10,3,4,5,2,9,1,7,6,8};
    int size = sizeof(array)/sizeof(array[0]);
    
    std::cout << "Initial array : ";
    for(int element : array){
        std::cout << element << ' ';
    }
    sort(array , size);
    std::cout << "\nSorted array : ";
     for(int element : array){
        std::cout << element << ' ';
    }
    return 0;
}
void sort(int array[], int size){

    int temp;
    for (int i=0; i < size - 1 ; i++){
        for(int j=0; j<size - i -1; j++){
            if(array[j] >= array[j+1]){
                temp = array[j];
                array[j] = array[j+1];
                array[j + 1] = temp;
                
            }
        }
    }
   
}