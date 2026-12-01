/// Biblioteca para lista duplamente encadeada

#include <iostream>
#include <string>

namespace UPF{

struct node{
    std::string value; //VALOR
    node *previous = nullptr; //Nodo anterior
    node *next = nullptr; //nodo posterior

};

struct list{
    //Variaveis de controle
    node *first = nullptr; //Primeiro elemento
    node *last = nullptr; //Último elemento
    int num_nodes = 0; //Quantidade de nodos

    /// FUNÇÕES DA BIBLIOTECA

    int size(){
        return num_nodes;
    }

    void push_front(const std::string &s){
        num_nodes++;
        node *p = new node; //Aloca um espaço de mem. p/nodo
        p->value = s;
        p->previous = nullptr; 
        p->next = first;
        if(first != nullptr){ //Já existem valores na lista (Não esta vazia)
            first->previous = p;
        }
        first = p; //tODOS OS CASOS
        if(last == nullptr){ //LISTA VAZIA
            last = p;
        }
    }

    void push_back(const std::string &s){
        num_nodes++;
        node *p = new node; //Aloca um espaço de mem. p/nodo
        p->value = s;
        p->next = nullptr;
        p->previous = last;
        if(last != nullptr){ //Não é nulo. Já existem elementos
            last->next = p;
        }
        last = p;
        if(first == nullptr){
            first = p;
        }

    }

    void print(){
        node *p = first; //Pega o primeiro nodo
        while(p!=nullptr){
            std::cout << '"'
                      << p->value
                      << '"'
                      << " ";
            p = p->next;
        }

        std::cout<< std::endl;
    }

    int count(const std::string &s){
        node *p = first; //Pega o primeiro nodo
        int count = 0;
        while(p!=nullptr){
            if(s == p->value){
                count++;
            }
            p = p->next;
        }
        return count;
    }

    UPF::node* find(const std::string &s){
        node *p = first; //Pega o primeiro nodo
        while(p!=nullptr){
            if(s == p->value){
                return p;
            }
            p = p->next;
        }
        return p;
    }

    void erase(UPF::node *p){
        if(p == first){ //Deletar o primeiro elemento
            first = first->next;
            first->previous = nullptr;
        }
        if(p == last){ //Deletar o ultimo
            last = last->previous;
            last->next = nullptr;
        }
        
        if(p->previous != nullptr){ //Existe um anterior
            p->previous->next = p->next;
        }
        if(p->next != nullptr){ //Existe um posterior?
            p->next->previous = p->previous;
        }

        delete p;
        num_nodes--;
    }

    void pop_back(){ //Remove o ultimo
        erase(last);
    }

    void pop_front(){ // remove o primeiro
        erase(first);
    }

    //TODO:
    void remove(const std::string &s){
        node *p = first; //Pega o primeiro nodo
        while(p!=nullptr){
            if(s == p->value){
                erase(p);
            }
            p = p->next;
        }       
    }   


}; //Struct list
} //namespace UPF