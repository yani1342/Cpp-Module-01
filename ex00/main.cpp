/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 12:52:09 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/13 12:52:09 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
// Zombie* newZombie(std::string name);
// void    randomChump(std::string name);

int     main(int argc, char **argv){
    randomChump("StackZombie");
    Zombie* zPtr;
    zPtr = newZombie("HeapZombie");
    zPtr->announce();
    delete zPtr;
    return(0);
}