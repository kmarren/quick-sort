#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

int main() {
  srand(time(0)); 
  for(int i=1; i<26; i++) {
    std::string tentitle = "tenfile" + std::to_string(i) + ".txt";
    std::ofstream outfile(tentitle);

    for(int ii=0; ii<10; ii++) {
      float randomNumber = (static_cast<float>(rand()) / RAND_MAX) * 200.0 - 100.0;
      outfile << randomNumber << " ";
    }

    outfile.close();

  }

  for(int i=1; i<26; i++) {
    std::string hundredtitle = "hundredfile" + std::to_string(i) + ".txt";
    std::ofstream outfile(hundredtitle);

    for(int ii=0; ii<100; ii++) {
      float randomNumber = (static_cast<float>(rand()) / RAND_MAX) * 200.0 - 100.0;
      outfile << randomNumber << " ";
    }

    outfile.close();

  }

  for(int i=1; i<26; i++) {
    std::string thousandtitle = "thousandfile" + std::to_string(i) + ".txt";
    std::ofstream outfile(thousandtitle);

    for(int ii=0; ii<1000; ii++) {
      float randomNumber = (static_cast<float>(rand()) / RAND_MAX) * 200.0 - 100.0;
      outfile << randomNumber << " ";
    }

    outfile.close();

  }



  return 0;
}
