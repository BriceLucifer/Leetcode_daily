#!/opt/homebrew/bin/fish

clang++ -std=c++2c -stdlib=libc++ -Wno-reserved-module-identifier --precompile /opt/homebrew/opt/llvm/share/libc++/v1/std.cppm -o std.pcm

clang++ -std=c++2c -c std.pcm -o std.o

clang++ -std=c++2c c++26.cpp std.o -O3 -o main -fprebuilt-module-path=.
