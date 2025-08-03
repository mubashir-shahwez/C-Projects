#include <iostream>
int main(){
    double n1,n2,result;
    char op;
    std::cout<<"Enter number 1 :";
    std::cin>>n1;
    std::cout<<"Enter number 2 :";
    std::cin>>n2;
    std::cout<<"Enter operator (+,-,*,/,%) :";
    std::cin>>op;
    switch(op){
        case '+':
        result= n1+n2;
        std::cout<<"result: "<<result;
        break;
        case '-':
        result= n1-n2;
        std::cout<<"result: "<<result;
        break;
        case '*':
        result= n1*n2;
        std::cout<<"result: "<<result;
        break;
        case '/':
        result= n1/n2;
        std::cout<<"result: "<<result;
        break;
        default:
        std::cout<<"enter valid operator";
    }
    return 0;
}