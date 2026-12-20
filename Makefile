all:
	g++ -std=c++17 -Wall -Iinclude src/*.cpp -o studentet
clean:
	rm -f studentet
