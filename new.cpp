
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
    
    
    
    return 0;
    
}