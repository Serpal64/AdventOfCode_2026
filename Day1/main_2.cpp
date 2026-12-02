#include <iostream>
#include <map>
#include <fstream>
#include <vector>

int main(){

    std::map<std::string, int> list_ids;

    std::ifstream input("input.txt");
    std::string id;

    while(input >> id){

        list_ids[id] += 1;

    }

    for(auto it = list_ids.begin(); it != list_ids.end(); it++){

        std::cout << it->first << ": " << it->second << "\n";

    }

    std::vector<int> min_ids;

    for(int i=0; i<3; i++){

        int min = 99999999;
        std::string min_num = "0";

        for(auto it = list_ids.begin(); it != list_ids.end(); it++){

            if(it->second <= min){
                min = it->second;
                min_num = it->first;
            }

        }

        list_ids.erase(min_num);
        min_ids.push_back(stoi(min_num));

    }

    double result = 1;

    for(const auto &n: min_ids){
        std::cout << n << " ";
        result *= n;
    }

    std::cout << std::endl;

    std::cout << "Resultado: " << result << std::endl;

    return 0;
}