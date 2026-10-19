#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <limits.h>
#include <fcntl.h>
#include <unistd.h>
#ifdef __linux__
# include <bsd/string.h>
#endif
//#include <libft.a>
#include "libft.h"

static int	g_fail;

#define SGN(x) (((x) > 0) - ((x) < 0))

static void	check(int ok, const char *name)
{
	if (!ok)
	{
		printf("FAIL: %s\n", name);
		g_fail++;
	}
}

static void	up_content(void *c)
{
	char	*s;

	s = (char *)c;
	while (*s)
	{
		*s = (char)toupper(*s);
		s++;
	}
}

static void	*dup_up(void *c)
{
	char	*s;

	s = strdup((char *)c);
	if (s)
		up_content(s);
	return (s);
}

static void	del(void *c)
{
	free(c);
}

static char	alt(unsigned int i, char c)
{
	if (i % 2)
		return ((char)toupper(c));
	return (c);
}

static void	alt_i(unsigned int i, char *c)
{
	if (i % 2)
		*c = (char)toupper(*c);
}

static void	test_ctype(void)
{
	int	c;

	c = -1;
	while (c < 256)
	{
		if (c >= 0)
		{
			check(!!isalpha(c) == ft_isalpha(c), "isalpha");
			check(!!isdigit(c) == ft_isdigit(c), "isdigit");
			check(!!isalnum(c) == ft_isalnum(c), "isalnum");
			check(!!isprint(c) == ft_isprint(c), "isprint");
		}
		if (c >= 0 && c < 128)
			check(!!isascii(c) == ft_isascii(c), "isascii");
		check(toupper(c) == ft_toupper(c), "toupper");
		check(tolower(c) == ft_tolower(c), "tolower");
		c++;
	}
	check(ft_isascii(128) == 0 && ft_isascii(-1) == 0, "isascii range");
}

static void	test_mem(void)
{
	char	a[20];
	char	b[20];
	char	m1[] = "abcdefghij";
	char	m2[] = "abcdefghij";

	memset(a, 'x', 20);
	memset(b, 'x', 20);
	memset(a, 'q', 7);
	ft_memset(b, 'q', 7);
	check(memcmp(a, b, 20) == 0, "memset");
	bzero(a, 5);
	ft_bzero(b, 5);
	check(memcmp(a, b, 20) == 0, "bzero");
	ft_bzero(b, 0);
	memcpy(a, "hello", 6);
	ft_memcpy(b, "hello", 6);
	check(memcmp(a, b, 20) == 0, "memcpy");
	memmove(m1 + 2, m1, 5);
	ft_memmove(m2 + 2, m2, 5);
	check(strcmp(m1, m2) == 0, "memmove fwd overlap");
	memmove(m1, m1 + 2, 5);
	ft_memmove(m2, m2 + 2, 5);
	check(strcmp(m1, m2) == 0, "memmove back overlap");
	check(ft_memchr("abc\0def", 'd', 7) == memchr("abc\0def", 'd', 7),
		"memchr past nul");
	check(ft_memchr("abc", 'z', 3) == NULL, "memchr miss");
	check(ft_memchr("abc", 'c', 2) == NULL, "memchr n limit");
	check(SGN(ft_memcmp("ab\200", "ab\1", 3))
		== SGN(memcmp("ab\200", "ab\1", 3)), "memcmp unsigned");
	check(ft_memcmp("abc", "abd", 0) == 0, "memcmp n=0");
}

static void	test_str(void)
{
	char	d1[20];
	char	d2[20];
	size_t	sizes[] = {0, 1, 2, 3, 5, 6, 20};
	size_t	i;
	char	*s;

	check(ft_strlen("") == 0 && ft_strlen("hello") == 5, "strlen");
	i = 0;
	while (i < 7)
	{
		memset(d1, 'x', 20);
		memset(d2, 'x', 20);
		check(strlcpy(d1, "hello", sizes[i])
			== ft_strlcpy(d2, "hello", sizes[i]), "strlcpy ret");
		check(memcmp(d1, d2, 20) == 0, "strlcpy buf");
		memset(d1, 'x', 20);
		memset(d2, 'x', 20);
		strcpy(d1, "ab");
		strcpy(d2, "ab");
		check(strlcat(d1, "hello", sizes[i])
			== ft_strlcat(d2, "hello", sizes[i]), "strlcat ret");
		check(memcmp(d1, d2, 20) == 0, "strlcat buf");
		i++;
	}
	s = "hello world";
	check(ft_strchr(s, 'o') == strchr(s, 'o'), "strchr");
	check(ft_strchr(s, 0) == strchr(s, 0), "strchr nul");
	check(ft_strchr(s, 'z') == NULL, "strchr miss");
	check(ft_strrchr(s, 'o') == strrchr(s, 'o'), "strrchr");
	check(ft_strrchr(s, 0) == strrchr(s, 0), "strrchr nul");
	check(ft_strrchr(s, 'z') == NULL, "strrchr miss");
	check(SGN(ft_strncmp("abc", "abd", 3)) == SGN(strncmp("abc", "abd", 3)),
		"strncmp diff");
	check(ft_strncmp("abc", "abd", 2) == 0, "strncmp n limit");
	check(SGN(ft_strncmp("abc", "ab", 5)) == SGN(strncmp("abc", "ab", 5)),
		"strncmp len");
	check(SGN(ft_strncmp("\200", "a", 1)) == SGN(strncmp("\200", "a", 1)),
		"strncmp unsigned");
	check(ft_strncmp("a", "b", 0) == 0, "strncmp n=0");
	check(ft_strnstr(s, "world", 11) == s + 6, "strnstr found");
	check(ft_strnstr(s, "world", 10) == NULL, "strnstr len cut");
	check(ft_strnstr(s, "", 0) == s, "strnstr empty needle");
	check(ft_strnstr(s, "h", 0) == NULL, "strnstr len 0");
	s = ft_strdup("dup me");
	check(s && strcmp(s, "dup me") == 0, "strdup");
	free(s);
}

static void	test_atoi_calloc(void)
{
	char	*t[] = {"  -42abc", "+7", "2147483647", "-2147483648", "", "abc",
		"\t\n 12 3", "--1", "+-1", "0", NULL};
	int		i;
	char	*p;
	int		k;

	i = 0;
	while (t[i])
	{
		check(atoi(t[i]) == ft_atoi(t[i]), "atoi");
		i++;
	}
	p = ft_calloc(5, 4);
	k = 0;
	while (p && k < 20)
		check(p[k++] == 0, "calloc zero");
	check(p != NULL, "calloc ptr");
	free(p);
	p = ft_calloc(0, 0);
	check(p != NULL, "calloc(0,0) not NULL");
	free(p);
	check(ft_calloc((size_t)-1, 2) == NULL, "calloc overflow");
}

static void	test_additional(void)
{
	char	*s;
	char	**sp;
	int		i;
	int		vals[] = {0, -1, 42, -10, 100, INT_MAX, INT_MIN};
	char	buf[32];

	s = ft_substr("salam 1337 hh", 6, 4);
	check(s && strcmp(s, "1337") == 0, "substr");
	free(s);
	s = ft_substr("abc", 10, 3);
	check(s && strcmp(s, "") == 0, "substr start past end");
	free(s);
	s = ft_substr("abc", 1, 0);
	check(s && strcmp(s, "") == 0, "substr len 0");
	free(s);
	s = ft_substr("abc", 1, 100);
	check(s && strcmp(s, "bc") == 0, "substr len too big");
	free(s);
	s = ft_strjoin("foo", "bar");
	check(s && strcmp(s, "foobar") == 0, "strjoin");
	free(s);
	s = ft_strjoin("", "");
	check(s && strcmp(s, "") == 0, "strjoin empty");
	free(s);
	s = ft_strtrim("  \t hello world \t ", " \t");
	check(s && strcmp(s, "hello world") == 0, "strtrim");
	free(s);
	s = ft_strtrim("abab", "ab");
	check(s && strcmp(s, "") == 0, "strtrim everything");
	free(s);
	s = ft_strtrim("", "ab");
	check(s && strcmp(s, "") == 0, "strtrim empty");
	free(s);
	s = ft_strtrim("hello", "");
	check(s && strcmp(s, "hello") == 0, "strtrim empty set");
	free(s);
	s = ft_strtrim("xxhixx", "x");
	check(s && strcmp(s, "hi") == 0, "strtrim x");
	free(s);
	sp = ft_split("  hello  world  42 ", ' ');
	check(sp && sp[0] && !strcmp(sp[0], "hello") && !strcmp(sp[1], "world")
		&& !strcmp(sp[2], "42") && sp[3] == NULL, "split");
	i = 0;
	while (sp && sp[i])
		free(sp[i++]);
	free(sp);
	sp = ft_split("", ' ');
	check(sp && sp[0] == NULL, "split empty");
	free(sp);
	sp = ft_split("   ", ' ');
	check(sp && sp[0] == NULL, "split only delims");
	free(sp);
	sp = ft_split("nodelim", ' ');
	check(sp && !strcmp(sp[0], "nodelim") && sp[1] == NULL, "split no delim");
	if (sp)
		free(sp[0]);
	free(sp);
	i = 0;
	while (i < 7)
	{
		snprintf(buf, sizeof(buf), "%d", vals[i]);
		s = ft_itoa(vals[i]);
		check(s && strcmp(s, buf) == 0, "itoa");
		if (s && strcmp(s, buf))
			printf("   itoa(%d) gave '%s'\n", vals[i], s);
		free(s);
		i++;
	}
	s = ft_strmapi("abcdef", alt);
	check(s && strcmp(s, "aBcDeF") == 0, "strmapi");
	free(s);
	s = ft_strmapi("", alt);
	check(s && strcmp(s, "") == 0, "strmapi empty");
	free(s);
	strcpy(buf, "abcdef");
	ft_striteri(buf, alt_i);
	check(strcmp(buf, "aBcDeF") == 0, "striteri");
}

static void	test_fd(void)
{
	int		fd;
	char	out[64];
	ssize_t	n;

	fd = open("/tmp/libft_test.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
	if (fd < 0)
		return ((void)printf("FAIL: cannot open tmp file\n"));
	ft_putchar_fd('a', fd);
	ft_putstr_fd("bc", fd);
	ft_putendl_fd("d", fd);
	ft_putnbr_fd(INT_MIN, fd);
	ft_putchar_fd('|', fd);
	ft_putnbr_fd(42, fd);
	ft_putchar_fd('|', fd);
	ft_putnbr_fd(0, fd);
	ft_putstr_fd(NULL, fd);
	ft_putendl_fd(NULL, fd);
	lseek(fd, 0, SEEK_SET);
	n = read(fd, out, 63);
	out[n < 0 ? 0 : n] = 0;
	check(strcmp(out, "abcd\n-2147483648|42|0\n") == 0, "put*_fd");
	if (strcmp(out, "abcd\n-2147483648|42|0\n"))
		printf("   got: '%s'\n", out);
	close(fd);
	unlink("/tmp/libft_test.txt");
}

static void	test_list(void)
{
	t_list	*head;
	t_list	*n;
	t_list	*m;

	head = NULL;
	ft_lstadd_back(&head, ft_lstnew(strdup("two")));
	check(head && ft_lstsize(head) == 1, "lstadd_back on empty");
	ft_lstadd_front(&head, ft_lstnew(strdup("one")));
	ft_lstadd_back(&head, ft_lstnew(strdup("three")));
	check(ft_lstsize(head) == 3, "lstsize");
	check(ft_lstsize(NULL) == 0, "lstsize NULL");
	check(!strcmp((char *)head->content, "one"), "lstadd_front");
	check(!strcmp((char *)ft_lstlast(head)->content, "three"), "lstlast");
	check(ft_lstlast(NULL) == NULL, "lstlast NULL");
	check(ft_lstnew(NULL) != NULL, "lstnew NULL content (leaks 1 node)");
	ft_lstiter(head, up_content);
	check(!strcmp((char *)head->content, "ONE"), "lstiter");
	m = ft_lstmap(head, dup_up, del);
	check(m && ft_lstsize(m) == 3 && m != head, "lstmap");
	check(m && !strcmp((char *)m->next->content, "TWO"), "lstmap content");
	ft_lstclear(&m, del);
	check(m == NULL, "lstclear sets NULL");
	n = head->next;
	head->next = n->next;
	ft_lstdelone(n, del);
	check(ft_lstsize(head) == 2, "lstdelone");
	ft_lstclear(&head, del);
	check(head == NULL, "lstclear head NULL");
	ft_lstclear(&head, del);
}

int	main(void)
{
	test_ctype();
	test_mem();
	test_str();
	test_atoi_calloc();
	test_additional();
	test_fd();
	test_list();
	if (g_fail == 0)
		printf("ALL TESTS PASSED\n");
	else
		printf("%d FAILURES\n", g_fail);
	return (g_fail != 0);
}