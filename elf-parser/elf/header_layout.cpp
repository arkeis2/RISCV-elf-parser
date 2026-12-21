#include "header_layout.h"
#include <iostream>

void pretty_print_elf64_header_layout(const Elf64HeaderLayout* header_layout){
    std::cout << "ELF Header Information:" << std::endl;
    std::cout << "Magic: 0x" << std::hex << header_layout->magic << std::endl;
    std::cout << "Class: " << static_cast<int>(header_layout->class_) << std::endl;
    std::cout << "Data: " << static_cast<int>(header_layout->data) << std::endl;
    std::cout << "Version: " << static_cast<int>(header_layout->version) << std::endl;
    std::cout << "OS ABI: " << static_cast<int>(header_layout->os_abi) << std::endl;
    std::cout << "ABI Version: " << static_cast<int>(header_layout->abi_version) << std::endl;
    std::cout << "Type: " << header_layout->type << std::endl;
    std::cout << "Machine: " << header_layout->machine << std::endl;
    std::cout << "Entry Point: 0x" << std::hex << header_layout->entry_point << std::endl;
    std::cout << "Program Header Offset: 0x" << std::hex << header_layout->program_header_offset << std::endl;
    std::cout << "Section Header Offset: 0x" << std::hex << header_layout->section_header_offset << std::endl;
    std::cout << "Flags: 0x" << std::hex << header_layout->flags << std::endl;
    std::cout << "Header Size: " << std::dec << header_layout->header_size << std::endl;
    std::cout << "Program Header Entry Size: " << header_layout->program_header_entry_size << std::endl;
    std::cout << "Program Header Entry Count: " << header_layout->program_header_entry_count << std::endl;
    std::cout << "Section Header Entry Size: " << header_layout->section_header_entry_size << std::endl;
    std::cout << "Section Header Entry Count: " << header_layout->section_header_entry_count << std::endl;
    std::cout << "Section Name String Table Index: " << header_layout->section_name_string_table_index << std::endl;
}
