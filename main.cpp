
#include <iostream>
#include "PerfumeStack.h"

using namespace std;

int main()
{
    PerfumeStack minhaPilha;

    minhaPilha.push("Dior Sauvage Parfum");
    minhaPilha.push("Club de Nuit Milestone");
    minhaPilha.push("Lattafa Perseus Exclusif");

    cout << "=== PERFUME STACK ===" << endl;

    cout << "Quantidade: " << minhaPilha.size() << endl;


    cout << "Topo: " << minhaPilha.Top() << endl;


    minhaPilha.pop();

    cout << "\n=== APOS POP ===" << endl;

    cout << "Novo topo: " << minhaPilha.Top() << endl;
    cout << "Quantidade: " << minhaPilha.size() << endl;


    if (minhaPilha.empty())
    {
        cout << "A pilha esta vazia!" << endl;
    }
    else
    {
        cout << "A pilha possui perfumes." << endl;
    }

    return 0;
}

