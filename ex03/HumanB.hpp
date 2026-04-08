/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 11:23:37 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/21 11:23:37 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANBHPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB {
    private:
        std::string _name;
        Weapon*     _weapon;
    
    public:
        HumanB(std::string name);
        ~HumanB();

        void    setWeapon(Weapon& weapon);
        void attack();
};

#endif