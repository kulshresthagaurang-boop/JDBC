// Online C++ compiler to run C++ program online
#include <iostream>

int main() {
    int a;
    std::cin>>a;
    if(a>99){
        std::cout<< " eligibile to vote, centurion";
    }
    
    else if(a>17){
        if(a<100){
            std::cout<<"eligible";}
        else{
            std::cout<<"centurion";
        }
    }
    
    else if(a>0){
        if(a<18){
            std::cout<<"underage";
            
        }
        else{
            std::cout<<"eligible";
        }
    }
    
    else if(a<0){
        std::cout<< "inavalid age";
    }
    
    return 0;
    
}