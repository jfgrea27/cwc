build:
	gcc -Iinclude src/*.c -o build/cwc


build-test:
	gcc -Iinclude -Isrc $(ls src/*.c | grep -v 'main.c') 	 test/*.c -o build/test_counter

run args: build
	./build/cwc {{args}}

run-test: build-test
	./build/test_counter

clean:
	rm build/*

