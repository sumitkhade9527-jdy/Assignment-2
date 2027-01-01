#include<iostream>
#include<cmath>

long long factorial(int n);

int main(){
    int n;
    std::cout << "Enter a number : ";
    std::cin >> n;
    if(n< 0){
        std::cout << "Factorial of negative number is not posible!!";

    }
    else{
        long long result = factorial(n);
        std::cout << "Factorial of " << n << " is " << result;
    }
    return 0;
}
long long factorial(int n){
    long long fact = 1;
    if(n==0 || n==1){
        return 1;
    }
    else{

        for(int i=1; i <=n ; i++){
           fact = fact * (i);
        }
        return fact;
    }
}