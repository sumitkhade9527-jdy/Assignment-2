#include<iostream>

int main(){

    char arr[5] = {'a', 'e', 'i','o','u'};
    int size = sizeof(arr)/sizeof(arr[0]);

    std::cout << "Write a word : ";
    std::string word;
    std::cin >> word;
    int i;
    int vowelCount = 0;
    for(i = 0 ; i < word.length() ; i++){
        for(int j = 0 ; j < size ; j++){
            if(word[i] == arr[j]){
                vowelCount++;
            }
        }
    }
    std::cout << "Number of vowels in the word : " << vowelCount ;

    return 0;
}