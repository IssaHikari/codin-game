#include <iostream>
#include <jsoncpp/json/json.h>
#include <cstring>
#include <unordered_map>
#include <vector>
#include <set>
#include <locale>
#include <math.h>
using namespace std;



/**
 * @param moves The moving steps of the ant.
 * @return The truncated distance between the arrival and departure of the ant.
 */
int computeDistance(vector<int> moves) {
  // Write your code here
  // To debug: cerr << "Debug messages..." << endl;
  int move_right = 0;
  int move_left = 0;
  int move_top = 0;
  int move_bottom = 0;
  for(int i = 0; i < moves.size(); i++){
    if(moves[i] == 0 || moves[i] == 1){
      move_right++;
    }else{
      move_left++;
    }
    if(moves[i] == 0 || moves[i] == 3){
      move_top++;
    }else{
      move_bottom++;
    }
  }

  return floor(sqrt(pow(abs(move_right - move_left),2) + pow(abs(move_top - move_bottom) , 2)));
}

/* Ignore and do not change the code below */

void trySolution(int distance) {
  Json::Value output_json;
  output_json = Json::Value(distance);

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

  vector<int> array;
  for (int i = 0 ; i < parsed_json.size() ; i++) {
    array.push_back(parsed_json[i].asInt());
  }
  vector<int> moves = array;

  int output = computeDistance(moves);
  trySolution(output);
}
/* Ignore and do not change the code above */
