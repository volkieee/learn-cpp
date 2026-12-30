#include <iostream>

namespace first{
    std::string name="Budi";
    int kelas=10;
}
namespace second{
    std::string name="Budi";
    int kelas=12;
}


int main(){
    std::cout<<first::name <<" kelas "<<first::kelas<<std::endl;
    std::cout<<second::name <<" kelas "<<second::kelas<<std::endl;
}
    