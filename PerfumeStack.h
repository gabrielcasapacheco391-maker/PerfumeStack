#ifndef PERFUMESTACK_H
#define PERFUMESTACK_H
#include <vector>
#include <string>

#include <stdexcept>
class PerfumeStack
{
    public:

        PerfumeStack();



bool empty(){

return perfumes.empty();

}


void push(std::string perfume){

perfumes.push_back(perfume);

}
void pop(){

if(!perfumes.empty()){

    perfumes.pop_back();
}

}
std::string Top(){

if(perfumes.empty()){
        throw std::runtime_error("the stack is empty!");
}else{
return perfumes.back();

}

}

std::size_t size(){

return perfumes.size();

}

    private:
        std::vector <std::string> perfumes;
};

#endif // PERFUMESTACK_H
