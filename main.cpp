#include <iostream>

namespace first{
    int x=1;
}
namespace second{
    int x=2;
}

int main(){
    int x=5;
    using namespace first;
    std::cout<<x<<std::endl;
}

