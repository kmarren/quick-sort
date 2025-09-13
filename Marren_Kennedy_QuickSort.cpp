//Kennedy Marren
#include <iostream>
#include <sstream>
#include <vector>
#include <string>
#include<fstream>
#include <chrono>

void getValues(std::string aString);
int midIndex(std::vector<float>& input);
void setPivot(std::vector<float>& input, int low, int high);
void swap(std::vector<float>& input, int index1, int index2);
int lomutoPartition(std::vector<float>& input);

std::vector<float> nums;

//takes a string and converts it to a vector
void getValues(std::string aString) {
  std::istringstream stream(aString);
  float temp;
  while (stream >> temp) {
    nums.push_back(temp);
  }
}

//finds the mid index, floors all values
int midIndex(std::vector<float>& input) {
  return (input.size())/2;
}


//compares the first, middle, and last value in a vector and determines the median, then swaps the median with the first index 
void setPivot(std::vector<float>& input, int low, int high) {
  
  if(high-low + 1 == 2) {
    if(input[low] > input[high]) {
      swap(input, low, high);
    }
  } 
  
  else if (high-low + 1> 2) {
    float first = input[low];
    float middle = input[midIndex(input)];
    float last = input[high];

    if ((middle >= first && middle <= last) || (middle <= first && middle >= last)) {
      swap(input, low, midIndex(input)); 
    } else if ((last >= first && last <= middle) || (last <= first && last >= middle)) {
      swap(input, low, high);
    }
  }
}

//swaps two values in a vector
void swap(std::vector<float>& input, int index1, int index2) {
  float temp = input[index1];
  input[index1] = input[index2];
  input[index2] = temp;
}

//puts the pivot value (which is stored first in the vector after setting it) in the correct position
int lomutoPartition(std::vector<float>& input, int low, int high) {
  setPivot(input, low, high);
  float pivot = input[low];
  int current = low;
  for(int i = low + 1; i <= high; i++) {
    if(input[i] < pivot) {
      current++;
      swap(input, i, current);
    }
  } 
  swap(input, low, current);
  return current; 
}

//uses the partition value to divide the problem size and recursively call quicksort on all values until sorted
void quickSort(std::vector<float>& input, int low, int high) {
  if (low < high) {
    int s = lomutoPartition(input, low, high);

    quickSort(input, low, s - 1);
    quickSort(input, s + 1, high);
    }
}

int main(int argc, char* argv[]) {
  std::string input = argv[1];
  std::string output = argv[2];
  std::string values;

  std::ifstream f(input);
  if(f) {
    std::ostringstream ss;
    ss << f.rdbuf(); 
    values = ss.str();
  }


  getValues(values);
  

  std::cout << "Your list is: ";
  for(int i=0; i<nums.size(); i++) {
    std::cout << nums[i] << " ";
  }
  std::cout<<std::endl;

  std::cout << "Your sorted values are in " << output << std::endl;

  auto start = std::chrono::high_resolution_clock::now();

  quickSort(nums, 0, nums.size()-1);

  auto stop = std::chrono::high_resolution_clock::now();

  auto duration = std::chrono::duration_cast<std::chrono::microseconds>(stop - start);

  std::ofstream afile;
  afile.open("Marren_Kennedy_executionTime.txt", std::ios::app);
  afile << nums.size() << "    " << duration.count() << " microsecond(s)" << std::endl; 
  afile.close();

  std::ofstream myfile;
  myfile.open (output);

  for(int i=0; i<nums.size(); i++) {
    myfile << nums[i] << " ";
  }

  myfile.close();
  return 0;
}












