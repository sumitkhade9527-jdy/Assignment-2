#include<iostream>
#include<cmath>

int main(){
    int n;
    std::cout << "Enter a number : ";
    std::cin >> n;
    if(n< 0){
        std::cout << "Factorial of negative number is not posible!!";

    }
    else{
        long long factorial = 1;
        for(int i = 1; i <=n ; i++){
            factorial  = factorial * i;
        }
        std::cout << "Factorial of " << n << " is " << factorial;
    }
    return 0;
}