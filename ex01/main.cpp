/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 16:27:38 by miwehbe           #+#    #+#             */
/*   Updated: 2026/06/30 16:27:38 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void print(T const &x)
{
	std::cout << x << " ";
}

void square(int &x)
{
	x = x * x;
}

int main(void)
{
	int arr[5] = {1, 2, 3, 4, 5};
	std::cout << "Original array: ";
	iter(arr, 5, print<int>);
	std::cout << std::endl;

	iter(arr, 5, square);
	std::cout << "After squaring: ";
	iter(arr, 5, print<int>);
	std::cout << std::endl;

	int const carr[5] = {10, 20, 30, 40, 50};
	std::cout << "Const array: ";
	iter(carr, 5, print<int>);
	std::cout << std::endl;

	std::string strs[3] = {"hello", "world", "42"};
	std::cout << "String array: ";
	iter(strs, 3, print<std::string>);
	std::cout << std::endl;
	return (0);
}