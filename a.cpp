#include <iostream>
#include <jsoncpp/json/json.h>
#include <cstring>
#include <unordered_map>
#include <vector>
#include <set>
#include <locale>
using namespace std;



/**
 * @param protons_start The initial number of protons
 * @param neutrons_start The initial number of neutrons
 * @param protons_target The desired number of protons
 * @param neutrons_target The desired number of neutrons
 */
vector<string> solve(int protons_start, int neutrons_start, int protons_target, int neutrons_target) {

    int dp = protons_target - protons_start;
    int dn = neutrons_target - neutrons_start;


    int alpha_p = (dp < 0) ? (-dp + 1) / 2 : 0;
    int alpha_n = (dn < 0) ? (-dn + 1) / 2 : 0;
    
  
    int z = max(alpha_p, alpha_n);

    
    int x = dp + (2 * z); 
    int y = dn + (2 * z); 

    vector<string> recipe;

    
    for (int i = 0; i < z; i++) {
        recipe.push_back("ALPHA");
    }
    for (int i = 0; i < x; i++) {
        recipe.push_back("PROTON");
    }
    for (int i = 0; i < y; i++) {
        recipe.push_back("NEUTRON");
    }

    return recipe;
}

/* Ignore and do not change the code below */

void trySolution(vector<string> recipe) {
  Json::Value output_json;

  output_json = Json::Value(Json::arrayValue);
  Json::Value current_value;
  for (int i = 0 ; i < recipe.size() ; i++) {
    current_value = Json::Value(recipe[i]);
    output_json.append(current_value);
  }

  Json::FastWriter fastWriter;
  std::string output_str = fastWriter.write(output_json);
  cout << "" << output_str.c_str();
}

int main () {
  setlocale(LC_ALL, "en_US.UTF-8");
  Json::Reader reader;
  string line;
  Json::Value parsed_json;
  std::getline(std::cin, line, '\n');
  reader.parse(line, parsed_json);
  int protons_start = parsed_json.asInt();
  std::getline(std::cin, line, '\n');
  reader.parse(line, parsed_json);
  int neutrons_start = parsed_json.asInt();
  std::getline(std::cin, line, '\n');
  reader.parse(line, parsed_json);
  int protons_target = parsed_json.asInt();
  std::getline(std::cin, line, '\n');
  reader.parse(line, parsed_json);
  int neutrons_target = parsed_json.asInt();

  vector<string> output = solve(protons_start, neutrons_start, protons_target, neutrons_target);
  trySolution(output);
}
/* Ignore and do not change the code above */