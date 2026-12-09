CXX = g++
CXXFLAGS = -Wall

proj4: proj4.cpp Atbash.o Cipher.o CipherTool.o Ong.o Scytale.o
	$(CXX) $(CXXFLAGS) proj4.cpp Atbash.o Cipher.o CipherTool.o Ong.o Scytale.o -o proj4

Atbash.o: Atbash.h Atbash.cpp Cipher.o
	$(CXX) $(CXXFLAGS) -c Atbash.cpp

Cipher.o: Cipher.h Cipher.cpp
	$(CXX) $(CXXFLAGS) -c Cipher.cpp

CipherTool.o: CipherTool.h CipherTool.cpp Cipher.o
	$(CXX) $(CXXFLAGS) -c CipherTool.cpp

Ong.o: Ong.h Ong.cpp Cipher.o
	$(CXX) $(CXXFLAGS) -c Ong.cpp

Scytale.o: Scytale.h Scytale.cpp Cipher.o
	$(CXX) $(CXXFLAGS) -c Scytale.cpp

clean:
	rm *~
