/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 15:07:44 by miwehbe           #+#    #+#             */
/*   Updated: 2026/06/30 15:07:44 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>//we mean by template any type we can put int or char ...
void swap(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}
//we pass by & because it is refernce if we dont pass & it will nevwr appear outside the fct
template <typename T>
T const &min(T const &a, T const &b)
{
    if (a < b)
        return a;
    return b;
}//here const because he will only see who is min and who is max(ie dosnt change)

template <typename T>
T const &max(T const &a, T const &b)
{
    if (a > b)
        return a;
    return b;
}

#endif