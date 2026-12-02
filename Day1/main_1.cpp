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

    std::vector<int> max_ids;

    for(int i=0; i<3; i++){

        int max = 0;
        std::string max_num;

        for(auto it = list_ids.begin(); it != list_ids.end(); it++){

            if(it->second > max){
                max = it->second;
                max_num = it->first;
            }

        }

        list_ids.erase(max_num);
        max_ids.push_back(stoi(max_num));

    }

    double result = 1;

    for(const auto &n: max_ids){
        std::cout << n << " ";
        result *= n;
    }

    std::cout << std::endl;

    std::cout << "Resultado: " << result << std::endl;

    return 0;
}