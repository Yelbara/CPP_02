NAME = PhoneBook
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = main.cpp PhoneBook.cpp  Contact.cpp
OBJS = $(SRCS:.cpp=.o) #megaphone.o // also name don't have file is name 

all: $(NAME)

$(NAME): $(OBJS) # need objs=megaphone.o= also name =:> i need make this file megaphone.o use this row(%.o: %.cpp) if have him or work auto 
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp #when need megaphone.o use this row auto  
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY:  clean  #.PHONY: all clean re



