#include <iostream>
#include <fstream>

#include "../elf/header_layout.h"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <elf_file>" << std::endl;
        return 1;
    }

    const char* elf_file_path = argv[1];
    std::ifstream elf_file(elf_file_path, std::ios::binary);
    if (!elf_file) {
        std::cerr << "Error opening file: " << elf_file_path << std::endl;
        return 1;
    }

    // Read the ELF header
    Elf64HeaderLayout header_layout;
    elf_file.read(reinterpret_cast<char*>(&header_layout), sizeof(header_layout));
    if (!elf_file) {
        std::cerr << "Error reading ELF header from file: " << elf_file_path << std::endl;
        return 1;
    }

    pretty_print_elf64_header_layout(&header_layout);

    return 0;
}
