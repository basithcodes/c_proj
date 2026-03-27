all:
	cmake -S . -B build -G Ninja
	cmake --build build

run:
	./build/source/main

clean:
	rm -rf build/

