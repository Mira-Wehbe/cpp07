/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 16:30:27 by miwehbe           #+#    #+#             */
/*   Updated: 2026/06/30 16:30:27 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <exception>
template <typename T>
class Array
{
	private:
		T *data;
		unsigned int size;
	public:
		Array()
		{
			data = NULL;
			size = 0;
		}
		Array(unsigned int n)
		{
			data = new T[n]();
			size = n;
		}
		Array(const Array &other)
		{
			data = NULL;
			size = 0;
			*this = other;
		}
		Array &operator=(const Array &other)
		{
			if (this != &other)
			{
				delete[] data;

				size = other.size;
				data = new T[size];

				for (unsigned int i = 0; i < size; i++)
					data[i] = other.data[i];
			}
			return *this;
		}
		~Array()
		{
			delete[] data;
		}
		T &operator[](unsigned int i)
		{
			if (i >= size)
				throw std::exception();
			return data[i];
		}//i can modifi hre ie a[0]=1;
		const T &operator[](unsigned int i) const
		{
			if (i >= size)
				throw std::exception();
			return data[i];
		}//here we cantn change fix
		unsigned int getSize() const
		{
			return size;
		}

};

#endif