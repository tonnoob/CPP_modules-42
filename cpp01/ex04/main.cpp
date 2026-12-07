/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:42:04 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/07 16:42:31 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <string>

static std::string replaceAll(const std::string& content,
	const std::string& s1, const std::string& s2)
{
	std::string				result;
	std::string::size_type	position = 0;
	std::string::size_type	found;

	while ((found = content.find(s1, position)) != std::string::npos)
	{
		result.append(content, position, found - position);
		result.append(s2);
		position = found + s1.length();
	}
	result.append(content, position, std::string::npos);
	return (result);
}

static bool validateArguments(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: " << argv[0]
				  << " <filename> <s1> <s2>" << std::endl;
		return (false);
	}
	if (argv[1][0] == '\0')
	{
		std::cerr << "Error: filename cannot be empty" << std::endl;
		return (false);
	}
	if (argv[2][0] == '\0')
	{
		std::cerr << "Error: s1 cannot be empty" << std::endl;
		return (false);
	}
	return (true);
}

int main(int argc, char** argv)
{
	if (!validateArguments(argc, argv))
		return (1);

	const std::string filename = argv[1];
	const std::string s1 = argv[2];
	const std::string s2 = argv[3];

	std::ifstream input(filename.c_str());
	if (!input.is_open())
	{
		std::cerr << "Error: cannot open " << filename << std::endl;
		return (1);
	}

	std::string	content;
	char		character;
	while (input.get(character))
		content += character;
	if (input.bad())
	{
		std::cerr << "Error: cannot read " << filename << std::endl;
		return (1);
	}
	input.close();

	std::ofstream output((filename + ".replace").c_str());
	if (!output.is_open())
	{
		std::cerr << "Error: cannot create " << filename << ".replace"
				  << std::endl;
		return (1);
	}

	output << replaceAll(content, s1, s2);
	if (!output)
	{
		std::cerr << "Error: cannot write " << filename << ".replace"
				  << std::endl;
		return (1);
	}
	output.close();
	return (0);
}
