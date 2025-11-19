/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masenche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 13:07:56 by masenche          #+#    #+#             */
/*   Updated: 2025/11/04 12:23:12 by masenche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int main(void)
{
	int t = 0;
	int y = 0;
	int	test_pass = 0;

	//test c;
	printf ("\nTest c ------\n");
	printf ("\nTest c = 'c'\n");
	t = ft_printf("%%c : %c\n",'c');
	y =    printf("%%c : %c\n",'c');
	if (t == y)
		{printf("test c 1 : OK\n");
		test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest c = ' '\n");
	t = ft_printf("%%c : %c\n",' ');
	y =    printf("%%c : %c\n",' ');
	if (t == y)
		{printf("test c 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	//test s;
	printf ("\nTest s ------\n");
	printf ("\nTest s = Salut\n");
	t = ft_printf("%%s : %s\n","Salut");
	y =    printf("%%s : %s\n","Salut");
	if (t == y)
		{printf("test s 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest s = " "\n");
	t = ft_printf("%%s : %s\n"," ");
	y =    printf("%%s : %s\n"," ");
	if (t == y)
		{printf("test s 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	//printf ("\nTest s = NULL\n");
	//t = ft_printf("%%s : %s\n",NULL);
	//y =    printf("%%s : %s\n",NULL);
	//if (t == y)
	//	{printf("test s 3 : OK\n"); test_pass++;}
	//else
	//	printf ("%d || %d\n", t, y);
	//t = 0; y = 0;
	
	//test p;
	printf("Test p ------");
	printf ("\nTest p salut\n");
	t = ft_printf("%%p : %p\n","salut");
	y =    printf("%%p : %p\n","salut");
	if (t == y)
		{printf("test p : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	//printf ("\nTest p = NULL\n");
	//t = ft_printf("%%s : %p\n",NULL);
	//y =    printf("%%s : %p\n",NULL);
	//if (t == y)
	//	{printf("test p 2 : OK\n"); test_pass++;}
	//else
	//	printf ("%d || %d\n", t, y);
	//t = 0; y = 0;

	//test d;
	printf ("\nTest d ------\n");
	printf ("\nTest d = 50 \n");
	t = ft_printf("%%d : %d\n",50);
	y =    printf("%%d : %d\n",50);
	if (t == y)
	{ printf("test d 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest d = -50 \n");
	t = ft_printf("%%d : %d\n",-50);
	y =    printf("%%d : %d\n",-50);
	if (t == y)
		{printf("test d 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest d = 0 \n");
	t = ft_printf("%%d : %d\n",0);
	y =    printf("%%d : %d\n",0);
	if (t == y)
		{printf("test d 3 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest d = INT_MIN \n");
	t = ft_printf("%%d : %d\n",INT_MIN);
	y =    printf("%%d : %d\n", INT_MIN);
	if (t == y)
		{printf("test d 4 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest d = INT_MAX \n");
	t = ft_printf("%%d : %d\n",INT_MAX);
	y =    printf("%%d : %d\n", INT_MAX);
	if (t == y)
		{printf("test d 5 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	//test i;
	printf ("\nTest i ------\n");
	printf ("\nTest i = 50 \n");
	t = ft_printf("%%i : %i\n",50);
	y =    printf("%%i : %i\n",50);
	if (t == y)
		{printf("test i 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest i = -50 \n");
	t = ft_printf("%%i : %i\n",-50);
	y =    printf("%%i : %i\n",-50);
	if (t == y)
		{printf("test i 2 : OK\n"); test_pass++;}
	else
		printf ("%i || %i\n", t, y);
	t = 0; y = 0;
	printf ("\nTest i = 0 \n");
	t = ft_printf("%%i : %i\n",0);
	y =    printf("%%i : %i\n",0);
	if (t == y)
		{printf("test i 3 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest i = INT_MIN \n");
	t = ft_printf("%%i : %i\n",INT_MIN);
	y =    printf("%%i : %i\n", INT_MIN);
	if (t == y)
		{printf("test i 4 : OK\n"); test_pass++;}
	else
		printf ("%i || %i\n", t, y);
	t = 0; y = 0;
	printf ("\nTest i = INT_MAX \n");
	t = ft_printf("%%i : %i\n",INT_MAX);
	y =    printf("%%i : %i\n",INT_MAX);
	if (t == y)
		{printf("test i 5 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	//test u;
	printf ("\nTest u ------\n");
	printf ("\nTest u = 50 \n");
	t = ft_printf("%%u : %u\n",50);
	y =    printf("%%u : %u\n",50);
	if (t == y)
		{printf("test u 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest u = 0 \n");
	t = ft_printf("%%u : %u\n",0);
	y =    printf("%%u : %u\n",0);
	if (t == y)
		{printf("test u 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest u = INT_MAX \n");
	t = ft_printf("%%u : %u\n",INT_MAX);
	y =    printf("%%u : %u\n",INT_MAX);
	if (t == y)
	{	printf("test u 3 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	//test x;
	printf ("\nTest x ------\n");
	printf ("\nTest x = 50 \n");
	t = ft_printf("%%x : %x\n",50);
	y =    printf("%%x : %x\n",50);
	if (t == y)
		{printf("test x 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest x = 0 \n");
	t = ft_printf("%%x : %x\n",0); 
	y =    printf("%%x : %x\n",0);
	if (t == y)
		{printf("test x 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest x = INT_MAX \n");
	t = ft_printf("%%x : %x\n",INT_MAX);
	y =    printf("%%x : %x\n",INT_MAX);
	if (t == y)
		{printf("test x 3 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest x = 15 \n");
	t = ft_printf("%%x : %x\n",15);
	y =    printf("%%x : %x\n",15);
	if (t == y)
		{printf("test x 4 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	//test X;
	printf ("\nTest X ------\n");
	printf ("\nTest X = 50 \n");
	t = ft_printf("%%X : %X\n",50);
	y =    printf("%%X : %X\n",50);
	if (t == y)
		{printf("test X 1 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest X = 0 \n");
	t = ft_printf("%%X : %X\n",0);
	y =    printf("%%X : %X\n",0);
	if (t == y)
		{printf("test X 2 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest X = INT_MAX \n");
	t = ft_printf("%%X : %X\n",INT_MAX);
	y =    printf("%%X : %X\n",INT_MAX);
	if (t == y)
		{printf("test X 3 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	printf ("\nTest X = 15 \n");
	t = ft_printf("%%X : %X\n",15);
	y =    printf("%%X : %X\n",15);
	if (t == y)
		{printf("test X 4 : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	printf ("\ntest mot avant et apres conversion ------\n\n");
	t = ft_printf("salut je suis %X la \n",15);
	y =    printf("salut je suis %X la \n",15);
	if (t == y)
		{printf("test : OK\n"); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;
	
	printf("\nTest suite conversion ------\n");
	t = ft_printf("\n%%c : %c\n%%s : %s\n%%p : %p\n%%d : %d\n%%i : %i\n%%u : %u\n%%x : %x\n%%X : %X\n",'c',"salut","salut", -15, -15, -200000, -5, 15);
	y =    printf("\n%%c : %c\n%%s : %s\n%%p : %p\n%%d : %d\n%%i : %i\n%%u : %u\n%%x : %x\n%%X : %X\n",'c',"salut","salut", -15, -15, -200000, -5, 15);
	if (t == y)
		{write (1, "OK\n", 2); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	t = 0; y = 0;

	printf ("\nconvsersion a la suite ------\n");
	t = ft_printf("\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n",15, -500, 0, 5165, 512165, -845, 42, 0220);
	y =    printf("\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n%%d : %d\n",15, -500, 0, 5165, 512165, -845, 42, 0220);
	if (t == y)
		{write (1, "OK\n", 2); test_pass++;}
	else
		printf ("%d || %d\n", t, y);
	if (test_pass == 29 || test_pass == 31)
		printf ("\n\nOK pour les test 29 test\n");
	else
		printf("\n\ntest %d/29 ou %d/31 pour les 2 (null)", test_pass, test_pass);
		
	//printf("%d\n",ft_printf("\n%%c : %c\n%%s : %s\n%%p : %p\n%%d : %d\n%%i : %i\n%%u : %u\n%%x : %x\n%%X : %X\n",'c',"salut","salut", 15, 15, 200000, 15, 15));
	//printf("------------------------");
	//printf("%d\n", printf("\n%%c : %c\n%%s : %s\n%%p : %p\n%%d : %d\n%%i : %i\n%%u : %u\n%%x : %x\n%%X : %X\n",'c',"salut","salut", 15, 15, 200000, 15, 15));
	//int	t = ft_printf("%c\n", 'c');
	//int	y = printf("%c\n", 'c');
	//printf ("%d || %d\n", t, y);
}
