/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 16:22:39 by miwehbe           #+#    #+#             */
/*   Updated: 2026/06/30 16:22:39 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP
#include <cstddef>//for size_t

template <typename T, typename F>
void iter(T *array, size_t length, F f)
{
	for (size_t i = 0; i < length; i++)
		f(array[i]);
}//if array can i do modification on it

template <typename T, typename F>
void iter(T const *array, size_t length, F f)//void (*f)(T &)
{
	for (size_t i = 0; i < length; i++)
		f(array[i]);
}//if i cant
//void (*f)(T &):f is a pointer to a function that take a T&(yane int or char..) as input returns void

#endif