/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 11:24:39 by ymsa              #+#    #+#             */
/*   Updated: 2026/02/21 11:24:39 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

std::string transformContent(std::string content, const std::string& s1, const std::string& s2) {
    
    std::string result;
    size_t pos = 0;
    size_t found_pos;

    while (true) {
        found_pos = content.find(s1, pos);
        if (found_pos == std::string::npos) {
            result += content.substr(pos);
            break;
        }
        result += content.substr(pos, found_pos - pos);
        result += s2;
        pos = found_pos + s1.length();
    }
    return result;
}

int     main(int ac, char **av)
{
    if (ac != 4){
        std::cerr << "Usage: ./sed <filename> <s1> <s2>" << std::endl;
        return 1;
    }

    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];

    if (s1.empty()) {
            std::cerr << "Error: s1 cannot be empty" << std::endl;
            return 1;
    }
    std::ifstream ifs(filename.c_str());
    if (!ifs.is_open()) {
        std::cerr << "Error: could not open " << filename << std::endl;
        return 1;
    }

    // On lit tout le contenu d'un coup
    std::string content;
    std::string line;
    while (std::getline(ifs, line)) {
        content += line;
        if (!ifs.eof()) content += "\n";
    }
    ifs.close();

    //Transformation
    std::string finalResult = transformContent(content, s1, s2);

    //Ecriture
    std::ofstream ofs((filename + ".replace").c_str());
    if (!ofs.is_open()) {
        std::cerr << "Error: could not create output file." << std::endl;
        return 1;
    }
    ofs << finalResult;
    ofs.close();

    return 0;
}