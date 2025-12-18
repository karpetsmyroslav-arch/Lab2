CC = g++
CFLAGS = -Wall -g
AR = ar
ARFLAGS = rcs

# Назви цілей
LIB_NAME = libcalculator.a
EXEC_NAME = calculator_app

# Об'єктні файли
OBJ = calculator.o main.o

# Головна ціль: бібліотека + виконуваний файл
all: $(EXEC_NAME)

# Компіляція виконуваного файлу (лінкування з бібліотекою)
$(EXEC_NAME): main.o $(LIB_NAME)
	$(CC) $(CFLAGS) -o $(EXEC_NAME) main.o -L. -lcalculator

# Створення статичної бібліотеки
$(LIB_NAME): calculator.o
	$(AR) $(ARFLAGS) $(LIB_NAME) calculator.o

# Правила компіляції об'єктних файлів
calculator.o: calculator.cpp calculator.h
	$(CC) $(CFLAGS) -c calculator.cpp

main.o: main.cpp calculator.h
	$(CC) $(CFLAGS) -c main.cpp

# Очищення проекту
clean:
	rm -f *.o *.a $(EXEC_NAME)
