#include <iostream>
// getline() agar user bs input memakai spasi
// cin=input

int main(){
    std::string name;
    std::cout<<"what is your name?: ";
    std::getline(std::cin,name);

    int age; int brother;
    std::cout<<"how old are you?: ",std::cin>>age;
    std::cout<<"how old is your brother?: ",std::cin>>brother;
    
    
    std::cout<<"hello my name is "<<name<<"im "<<age<<" years old"<<std::endl;
    return 0;
    
}