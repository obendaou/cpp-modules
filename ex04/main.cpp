#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
	std::string infile;
	std::string outfile;

	if (ac != 4)
		return (std::cout << "Error: invalid number of arguments\n", 0);
	infile = av[1];
	std::ifstream inf(infile);
	if (!inf)
	{
		std::cerr << "Error: " << infile << " could not be opened for reading\n";
		return 0;
	}
    
	outfile = infile.append(".replace");
    
	std::ofstream otf{outfile};
	// if (otf.is_open()) {
    //     otf << "This file was just created!\n";
    //     otf.close();
    //     std::cout << "File created successfully!\n";
    // } else {
    //     std::cout << "Failed to create file!\n";
    // }
	//return 1;
	if (!otf)
	{
		std::cerr << "Error: " << outfile << " could not be opened for writing\n";
		return 0;
	}
	std::string str;
	std::string s1;
	std::string s2;
	size_t pos;
	s1 = av[2];
	s2 = av[3];
	bool nl = false;
	inf.read()
	while (std::getline(inf, str))
	{
		if (nl)
			otf.write("\n", 1);
		pos = str.find(s1);
		while (pos != std::string::npos)
		{
			otf.write(str.c_str(), pos);
			otf.write(av[3], s2.length());
			str = str.substr(pos + s1.length());
			pos = str.find(s1);
		}
		otf.write(str.c_str(), str.length());
		nl = true;
	}
}