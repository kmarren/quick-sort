quicksort:
	g++ -Wall -std=c++11 Marren_Kennedy_QuickSort.cpp -o Marren_Kennedy_QuickSort

generate:
	g++ -Wall -std=c++11 InputFileGenerator.cpp

clean:
	$(RM) generate Marren_Kennedy_QuickSort
	
