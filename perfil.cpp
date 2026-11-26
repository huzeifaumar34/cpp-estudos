#include <iostream>
#include <string>

int main() {
    std::string nome;
    int idade;
    double altura;

    std::cout << "Qual o seu nome? ";
    std::getline(std::cin, nome);

    std::cout << "Quantos anos você tem? ";
    std::cin >> idade;

    std::cout << "Qual a sua altura? ";
    std::cin >> altura;

    std::cout << "Olá, " << nome << "! Ano que vem você terá "
              << idade + 1 << " anos." << std::endl;
    std::cout << "E você tem" << altura << "metros de altura." << std::endl;
    return 0;
}
