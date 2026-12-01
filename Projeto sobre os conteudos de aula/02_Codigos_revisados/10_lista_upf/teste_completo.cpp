#include <cassert>
#include "list.cpp"
void verifica(UPF::list& l) {
    int n=0; UPF::node* anterior=nullptr;
    for(auto p=l.first;p;p=p->next){assert(p->previous==anterior);anterior=p;assert(++n<=l.size());}
    assert(anterior==l.last && n==l.size());
    int m=0; UPF::node* prox=nullptr;
    for(auto p=l.last;p;p=p->previous){assert(p->next==prox);prox=p;assert(++m<=l.size());}
    assert(prox==l.first && m==l.size());
}
int main(){
    UPF::list l; l.pop_back(); l.pop_front(); verifica(l);
    l.insere_apos("x","y"); verifica(l); assert(l.size()==1);
    l.remove("x"); verifica(l); assert(l.size()==0);
    l.push_back("a"); l.push_back("y"); l.push_back("b"); l.push_back("y");
    l.insere_apos("x","y"); verifica(l); assert(l.find("y")->next->value=="x");
    l.insere_apos("z","ausente"); verifica(l); assert(l.last->value=="z");
    l.insere_apos("w","z"); verifica(l); assert(l.last->value=="w");
    l.insere_antes("c","a"); verifica(l); assert(l.first->value=="c");
    l.insere_antes("d","y"); verifica(l); assert(l.find("y")->previous->value=="d");
    l.insere_antes("e","ausente"); verifica(l); assert(l.last->value=="e");
    l.remove("y"); verifica(l); assert(l.count("y")==0);
    while(l.size()) {l.pop_front(); verifica(l);}
    std::cout << "OK\n";
}
