build:
	gcc -Iinclude src/*.c -o build/cwc

run args: build
	./build/cwc {{args}}

clean:
	rm build/*

