/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 11:22:08 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/21 11:22:08 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int     main(){
    std::string str = "HI THIS IS BRAIN";

    std::string* stringPTR = &str;//prend l'adresse de str
    std::string& stringREF = str;//la reference devient un alias de str

    std::cout << "string adress :     " << &str << std::endl;
    std::cout << "stringPTR adress :  " << stringPTR << std::endl;
    std::cout << "strindREF adress :  " << &stringREF << std::endl;

    std::cout << std::endl;

    std::cout << "string value :     " << str << std::endl;
    std::cout << "stringPTR value :  " << *stringPTR << std::endl;
    std::cout << "stringREF value :  " << stringREF << std::endl;

    return(0);
}