.PHONY: clean

all: dir app

dir:
	mkdir -p build bin

app: main.o logodb.o
	gcc -o bin/logoprinter build/main.o build/logodb.o

main.o: dir logodb.o
	gcc -c src/main.c -o build/main.o

logodb.o: dir
	gcc -c src/logodb.c -o build/logodb.o

clean:
	rm -rf build bin
