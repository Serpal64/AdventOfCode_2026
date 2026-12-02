#include <iostream>
#include <memory>
#include <string>
#include <fstream>
#include "LinkedListNode.cpp"

int main(){

    std::string letters = "oygbv";

    // Inicializar la lista
    auto r_node = std::make_shared<LinkedListNode>('r');
    auto node = r_node;

    for(const auto &l: letters){

        auto node_right = std::make_shared<LinkedListNode>(l);
        node->setRight(node_right);
        node = node_right;

    }

    node->setRight(r_node);

    // Empezar en letra r
    node = node->getRight();


    // Lógica del programa principal

    int distancia_acumulada = 0;
    int distancia_local = 0;
    std::ifstream input("input.txt");
    std::string cadena;

    input >> cadena;

    for(const auto &letter: cadena){


        while(letter != node->getLetter()){

            distancia_local += 1;
            node = node->getRight();

        }

        if(distancia_local == 0)
            distancia_local = 6;
            
        distancia_acumulada += distancia_local;
        
        std::cout << "Encontrada la letra " << node->getLetter() << ", distancia recorrida: " << distancia_local << "\n";

        distancia_local = 0;

    }

    std::cout << "Distancia final: " << distancia_acumulada << "\n";

    return distancia_acumulada;
}