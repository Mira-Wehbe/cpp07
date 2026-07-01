/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 16:30:22 by miwehbe           #+#    #+#             */
/*   Updated: 2026/06/30 16:30:22 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"

int main()
{
    std::cout << "-------------Test 1:empty arr-------------" << std::endl;
    Array<int> a;

    std::cout << "size = " << a.getSize() << std::endl;

    std::cout << "\n-----------Test 2:arr with size-------------" << std::endl;
    Array<int> b(5);

    for (unsigned int i = 0; i < b.getSize(); i++)
        b[i] = i * 10;

    for (unsigned int i = 0; i < b.getSize(); i++)
        std::cout << b[i] << " ";
    std::cout << std::endl;

    std::cout << "\n---------Test 3: copy cons----------" << std::endl;
    Array<int> c(b);

    b[0] = 999;

    std::cout << "b[0] = " << b[0] << std::endl;
    std::cout << "c[0] = " << c[0] << std::endl;

    std::cout << "\n--------Test 4: bound-----" << std::endl;

    try
    {
        std::cout << b[100] << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception caught!" << std::endl;
    }

    std::cout << "\nTest 4: const array" << std::endl;

    const Array<int> e(3);

    std::cout << "size = " << e.getSize() << std::endl;

    try
    {
        std::cout << e[0] << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "Const access OK " << std::endl;
    }

    return 0;
}