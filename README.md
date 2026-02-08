<i>This project has been created as part of the 42 curriculum by mvelonja.</i>

<h1>Libft</h1>

<h2>Description</h2>

<p>
Libft is a custom static library written in C as part of the 42 curriculum.
The purpose of this project is to reimplement a subset of the standard C library
functions in order to gain a deep understanding of memory management, string
manipulation, and low-level programming concepts.
</p>

<p>
This library is designed to be reused in future 42 projects and provides a solid
foundation for more advanced developments.
</p>

<hr>

<h2>Compilation & Makefile</h2>

<h3>Makefile rules</h3>

<p>
The provided Makefile compiles all source files (<code>ft_*.c</code>) into object files
and archives them into a static library called <code>libft.a</code>.
</p>

<ul>
  <li><code>make</code> or <code>make all</code> — Compile the library</li>
  <li><code>make clean</code> — Remove object files</li>
  <li><code>make fclean</code> — Remove object files and the library</li>
  <li><code>make re</code> — Clean and recompile everything</li>
</ul>

<h3>Basic compilation</h3>

<pre>
make
</pre>

<p>
This command generates the static library:
</p>

<pre>
libft.a
</pre>

<h3>Linking libft to your project</h3>

<p>
To use libft in another C project, include the header file and link the library
during compilation:
</p>

<pre>
#include "libft.h"
</pre>

<pre>
cc main.c -L. -lft
</pre>

<hr>

<h2>Library Content</h2>

<h3>Part 1 – Libc Functions</h3>

<p>
Reimplementation of standard C library functions, including:
</p>

<ul>
  <li>Character checks: <code>ft_isalpha</code>, <code>ft_isdigit</code>, <code>ft_isalnum</code></li>
  <li>String functions: <code>ft_strlen</code>, <code>ft_strchr</code>, <code>ft_strncmp</code></li>
  <li>Memory functions: <code>ft_memset</code>, <code>ft_memcpy</code>, <code>ft_memmove</code></li>
  <li>Conversions: <code>ft_atoi</code></li>
  <li>Allocations: <code>ft_calloc</code>, <code>ft_strdup</code></li>
</ul>

<h3>Part 2 – Additional Functions</h3>

<p>
Utility functions for advanced string and data manipulation:
</p>

<ul>
  <li><code>ft_substr</code></li>
  <li><code>ft_strjoin</code></li>
  <li><code>ft_strtrim</code></li>
  <li><code>ft_split</code></li>
  <li><code>ft_itoa</code></li>
  <li><code>ft_putchar_fd</code>, <code>ft_putstr_fd</code></li>
</ul>

<h3>Part 3 – Linked Lists</h3>

<p>
Implementation of a simple singly linked list using the <code>t_list</code> structure.
The library provides functions to create, modify, iterate, and free lists safely.
</p>

<ul>
  <li><code>ft_lstnew</code></li>
  <li><code>ft_lstadd_front</code></li>
  <li><code>ft_lstadd_back</code></li>
  <li><code>ft_lstsize</code></li>
  <li><code>ft_lstclear</code></li>
  <li><code>ft_lstmap</code></li>
</ul>

<hr>

<h2>Usage Examples</h2>

<h3>Example 1: String length</h3>

<pre>
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *str = "Hello 42!";
    printf("Length: %zu\n", ft_strlen(str));
    return 0;
}
</pre>

<h3>Example 2: String split</h3>

<pre>
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char **result = ft_split("42|Network|School", '|');
    int i = 0;

    while (result[i])
    {
        printf("%s\n", result[i]);
        i++;
    }
    return 0;
}
</pre>

<h3>Example 3: Linked list</h3>

<pre>
#include "libft.h"

int main(void)
{
    t_list *list = ft_lstnew("Hello");
    ft_lstadd_back(&list, ft_lstnew("World"));
    return 0;
}
</pre>

<hr>

<h2>Resources</h2>

<h3>Documentation</h3>

<ul>
  <li>Linux man pages (<code>man malloc</code>, <code>man strlen</code>, etc.)</li>
  <li><em>The C Programming Language</em> — Kernighan & Ritchie</li>
  <li>42 Intranet documentation</li>
</ul>

<h3>AI Usage</h3>

<p>
AI tools were used strictly as a learning aid to:
</p>

<ul>
  <li>Understand function behavior and edge cases</li>
  <li>Clarify memory management concepts</li>
  <li>Improve documentation structure and clarity</li>
</ul>

<p>
All code was written, tested, and fully understood manually, in compliance with
the 42 curriculum rules.
</p>
