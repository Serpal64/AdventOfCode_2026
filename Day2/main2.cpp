#include <iostream>
#include <map>
#include <fstream>
#include <vector>
#include <string>
#include <memory>
#include "LinkedListNode.cpp"

int main(){

    std::map<char, int> color_frecuencies;

    std::ifstream input("input.txt");
    std::string program;

    input >> program;

    for(const auto &l: program){

        color_frecuencies[l] += 1;

    }

    for(auto it = color_frecuencies.begin(); it != color_frecuencies.end(); it++){

        std::cout << it->first << ": " << it->second << "\n";

    }

    // Las letras en orden inverso son las que tienen mayor distancia entre ellas
    std::string inverted = "rvbgyo";

    int first_distance_change = 6; // Solo funciona si suponemos que hay rojo en el input xd
    int total_distance = 0;
    int local_distance = 0;

    for(const auto &l: inverted){
    
        // Si no encuentra algún color pasa al siguiente
        if(!color_frecuencies[l]){
            first_distance_change -= 1;
            continue;
        }

        local_distance = 6 * (color_frecuencies[l] - 1) + first_distance_change;

        std::cout << "Distancia acumulada para " << l << ": " << local_distance << "\n";

        total_distance += local_distance;

        // La distancia al cambiar de letra siempre es mínimo 5
        first_distance_change = 5;

    }

    std::cout << "Distancia total: " << total_distance << "\n";

    return 0;
}