#include <iostream>

class Persona {                 //classe persona
//private:
    std::string nome;
    int eta;

public:
    Persona(std::string nome, int eta) {                    //costruttore
        this->nome = nome;                  //this è un puntatore
        this->eta = eta;
    }

    Persona() {                 //costruttore di default
        this->nome = "Ignoto";
        this->eta = 326;
    }

    void stampaDati() {
        std::cout << this->nome << "\t" <<this->eta<< std::endl;
    }

    ~Persona() {
        std::cout << "Distruttore chiamato" << std::endl;
    }
};



int main() {
    std::string nome;
    int eta;

    std::cout << "Inserisci il nome:";
    //std::cin >> nome;                                   //legge fino al primo spazio bianco
    std::getline(std::cin, nome);                   //legge anche lo spazio (tipo fgets in c)
    std::cout <<"Inserisci l'età:";
    std::cin >> eta;

    //std::cout << nome << std::endl;
    //std::cout << eta << std::endl;


    Persona *p = new Persona(nome, eta);        //new è come una malloc
    p->stampaDati();                    //freccia perchè è un puntatore

    Persona p2(nome, eta);
    p2.stampaDati();

    Persona p3;
    p3.stampaDati();
    

    delete p;                   //tipo il free
    p = nullptr;

    return 0;
}