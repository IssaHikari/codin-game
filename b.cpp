#include<bits/stdc++.h>
#include <iostream>
#include <jsoncpp/json/json.h>
#include <cstring>
#include <unordered_map>
#include <vector>
#include <set>
#include <locale>
using namespace std;



/**
 * @param s1 the first line of the page, composed of uppercase letters only
 * @param s2 the second line, composed of uppercase letters and of the same length as s1
 * @return the decrypted message, created by alternating the letters of s1 and s2
 */
string decrypt(string s1, string s2) {
  // Write your code here
  string s = "";
  for(int i = 0; i < s1.length(); i++){
    s += s1[i];
    s += s2[i];
  }
  // To debug: cerr << "Debug messages..." << endl;

  return s;
}

/* Ignore and do not change the code below */

void trySolution(string message) {
  Json::Value output_json;
  output_json = Json::Value(message);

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
  string s1 = parsed_json.asString();
  std::getline(std::cin, line, '\n');
  reader.parse(line, parsed_json);
  string s2 = parsed_json.asString();

  string output = decrypt(s1, s2);
  trySolution(output);
}
/* Ignore and do not change the code above */