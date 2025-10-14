
output: main.o calculator.o
    g++ main.o calculator.o -o output

main.o: main.cpp
    g++ -c main.cpp

message.o: calculator.cpp calculator.h
    g++ -c calculator.cpp

clean:
    rm *.o output
