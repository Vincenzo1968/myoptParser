If you want to compile the library by hand without using the installation procedure as described in the INSTALL file, you can proceed as follows:

To create the static library:
-----------------------------

    gcc -c -Wall -W -O2 -pedantic vlcoptParser.c vlcoptLexer.c vlcoptSymtab.c
    ar  -r -s libmyoptParser.a vlcOptionParser.o vlcoptLexer.o vlcoptSymtab.o

To use the library:
-------------------

    gcc -Wall -W -O2 -pedantic -L. sample1.c -lmyoptParser -o sample1
    gcc -Wall -W -O2 -pedantic -L. sample2.c -lmyoptParser -o sample2

    g++ -Wall -W -O2 -pedantic -L. sample1.cpp -lmyoptParser -o sample1cpp
    g++ -Wall -W -O2 -pedantic -L. sample2.cpp -lmyoptParser -o sample2cpp
