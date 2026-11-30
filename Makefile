CXX = g++

CXXFLAGS = -I SDL2/include
LDFLAGS = -L SDL2/lib -lSDL2

# se criar uma figura nova, colocar o .cpp dela aqui
SRC = main.cpp Figura.cpp Quadrado.cpp Retangulo.cpp Triangulo.cpp

TARGET = programa.exe

all:
	$(CXX) $(SRC) $(CXXFLAGS) $(LDFLAGS) -o $(TARGET)
	powershell -NoProfile -Command "Copy-Item SDL2/bin/SDL2.dll . -Force"

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)