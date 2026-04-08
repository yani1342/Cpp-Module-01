/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 12:52:45 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/13 12:52:45 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 100;

    Zombie *myHorde = zombieHorde(N, "HordeMember");

    for (int i = 0; i < N; i++)
    {
        myHorde[i].announce();
    }
    delete[] myHorde;
    return (0);
}