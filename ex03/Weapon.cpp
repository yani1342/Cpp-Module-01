/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 11:24:09 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/21 11:24:09 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type) : _type(type){
};

Weapon::~Weapon(){
}

//on retourne une reference constance pour eviter une copie inutile
const std::string& Weapon::getType() const {
    return _type;
}

void    Weapon::setType(std::string NewType){
    _type = NewType;
}