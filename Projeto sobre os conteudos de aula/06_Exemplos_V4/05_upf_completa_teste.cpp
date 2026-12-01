#ifndef UPF_LIST_CPP
#define UPF_LIST_CPP
#include <iostream>
#include <string>
namespace UPF {
struct node {
    std::string value;
    node *previous = nullptr;
    node *next = nullptr;
};
struct list {
    node *first = nullptr;
    node *last = nullptr;
    int num_nodes = 0;
    list() = default;
    list(const list&) = delete;
    list& operator=(const list&) = delete;
    ~list() { while (first != nullptr) erase(first); }
    int size() { return num_nodes; }
    void print() {
        for (node *p = first; p != nullptr; p = p->next)
            std::cout << '"' << p->value << '"' << ' ';
        std::cout << '\n';
    }
    void push_front(const std::string &s) {
        node *p = new node;
        p->value = s;
        p->previous = nullptr;
        p->next = first;
        if (first != nullptr) first->previous = p;
        first = p;
        if (last == nullptr) last = p;
        num_nodes++;
    }
    void push_back(const std::string &s) {
        node *p = new node;
        p->value = s;
        p->next = nullptr;
        p->previous = last;
        if (last != nullptr) last->next = p;
        last = p;
        if (first == nullptr) first = p;
        num_nodes++;
    }
    UPF::node* find(const std::string &s) {
        node *p = first;
        while (p != nullptr) {
            if (p->value == s) return p;
            p = p->next;
        }
        return nullptr;
    }
    int count(const std::string &s) {
        int n = 0;
        node *p = first;
        while (p != nullptr) {
            if (p->value == s) n++;
            p = p->next;
        }
        return n;
    }
    void erase(UPF::node *p) {
        if (p == nullptr) return;
        if (p->previous != nullptr)
            p->previous->next = p->next;
        else first = p->next;
        if (p->next != nullptr)
            p->next->previous = p->previous;
        else last = p->previous;
        delete p;
        num_nodes--;
    }
    void pop_front() { erase(first); }
    void pop_back() { erase(last); }

    void remove(const std::string &s) {
        node *p = first;
        while (p != nullptr) {
            node *prox = p->next; // guardar ANTES de delete
            if (p->value == s) erase(p);
            p = prox;
        }
    }
    void insere_apos(const std::string &s1, const std::string &s2) {
        node *f = find(s2);
        if (f == nullptr || f == last) {
            push_back(s1);
            return;
        }
        node *p = new node;
        p->value = s1;
        p->previous = f;
        p->next = f->next;
        f->next->previous = p;
        f->next = p;
        num_nodes++;
    }
    void insere_antes(const std::string &s1, const std::string &s2) {
        node *f = find(s2);
        if (f == nullptr) { push_back(s1); return; }
        if (f == first) { push_front(s1); return; }
        node *p = new node;
        p->value = s1;
        p->next = f;
        p->previous = f->previous;
        f->previous->next = p;
        f->previous = p;
        num_nodes++;
    }
};
}
#endif

#include <cassert>
int main(){
    UPF::list l;
    l.push_back("aa");
    l.push_back("bb");
    l.push_back("cc");
    l.push_back("bb");
    l.push_front("inicio");
    l.insere_apos("X", "bb");
    l.insere_apos("fim", "ausente");
    assert(l.find("bb") != nullptr);
    assert(l.count("bb") == 2);
    l.print();
    l.erase(l.find("X"));
    l.remove("bb");
    l.print();
    l.pop_front();
    l.pop_back();
    l.print();
    while(l.first != nullptr) l.pop_front();
    assert(l.first == nullptr && l.last == nullptr && l.size() == 0);
    std::cout << "Testes OK\n";
    return 0;
}
