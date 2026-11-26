*This project has been created as part of the 42 curriculum by muricci*

# libft

## Description

**libft** is the first C library, built from scratch at Codam (42 Network). The goal is to understand how the standard C functions work by re-implementing them, and to build a set of extra utilities (string, memory, output and linked-list helpers) that will be reused in later projects.

The project is split into three parts:

1. **Libc functions**: re-implementations of standard functions, with the same prototypes and behaviour as the originals.
2. **Additional functions**: various utilities that are not in libc.
3. **Linked lists**: a `t_list` structure and the functions to create, modify, iterate over, map and free lists.

The only external functions used are `malloc`, `free` and `write`, and everything is compiled into a static library, `libft.a`.

## Instructions

### Requirements

- A C compiler (`cc`) and `make`

### Compilation

| Command | Result |
|---|---|
| `make` | Builds `libft.a` |
| `make clean` | Removes the object files (`.o`) |
| `make fclean` | Removes the object files and `libft.a` |
| `make re` | Rebuilds everything from scratch |

All files are compiled with `cc -Wall -Wextra -Werror` to follow the curriculum norms.

### Usage

Include the header in your code:

```c
#include "libft.h"
```

## Library overview

### Part 1: Libc functions

| Function | Description |
|---|---|
| `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` | Character classification |
| `ft_toupper`, `ft_tolower` | Case conversion |
| `ft_strlen` | Length of a string |
| `ft_strchr`, `ft_strrchr` | First and last occurrence of a character in a string |
| `ft_strncmp` | Compare two strings up to `n` characters |
| `ft_strnstr` | Find a substring inside a string, within `len` characters |
| `ft_strlcpy`, `ft_strlcat` | Size-bounded string copy and concatenation |
| `ft_strdup` | Duplicate a string into newly allocated memory |
| `ft_memset`, `ft_bzero` | Fill a memory area with a byte, or with zeros |
| `ft_memcpy`, `ft_memmove` | Copy memory (`ft_memmove` handles overlapping) |
| `ft_memchr`, `ft_memcmp` | Search and compare memory areas |
| `ft_calloc` | Allocate zeroed memory |
| `ft_atoi` | Convert a string to an integer |

### Part 2: Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Allocate and return a substring of a string |
| `ft_strjoin` | Allocate and return the concatenation of two strings |
| `ft_strtrim` | Allocate and return a copy of a string without the given characters at its start and end |
| `ft_split` | Split a string by a delimiter into a `NULL`-terminated array of strings |
| `ft_itoa` | Convert an integer to a newly allocated string |
| `ft_strmapi` | Build a new string by applying a function (index, character) to each character |
| `ft_striteri` | Apply a function (index, address of character) to each character, in place |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write a character, a string, a string followed by a newline, or an integer to a file descriptor |

### Part 3: Linked lists

The list uses the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Create a new node holding the given content |
| `ft_lstadd_front`, `ft_lstadd_back` | Add a node at the beginning or the end of the list |
| `ft_lstsize` | Count the nodes in the list |
| `ft_lstlast` | Return the last node of the list |
| `ft_lstdelone` | Delete one node: free its content with `del`, then the node itself |
| `ft_lstclear` | Delete a node and all its successors, then set the list pointer to `NULL` |
| `ft_lstiter` | Apply a function to the content of every node |
| `ft_lstmap` | Build a new list from the results of applying a function to every node's content |

## Resources

### References

- Libc manual pages (`man 3 <function>`)
- [GNU Make manual](https://www.gnu.org/software/make/manual/)
- [GeeksforGeeks - C Programming Tutorial](https://www.geeksforgeeks.org/c/c-programming-language/)
- [Guide 42-cursus](https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_memset)
- The 42 Norm and the Libft subject

### Use of AI

I used an AI assistant (Claude Sonnet 5.5, by Anthropic) as a study aid while working on this project. It was used following [42 Intra instructions](https://meta.intra.42.fr/articles/welcome-to-the-era-of-ai-but-you-re-not-alone) for:

- explaining concepts in simple terms (heap and `malloc`, pointers to pointers, function pointers, linked lists, unsigned wrap-around);
- suggesting implementation approaches and step-by-step plans for functions, and brainstorming edge cases;
- pointing out bugs and Norm problems.
