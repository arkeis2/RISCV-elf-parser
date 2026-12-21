#ifndef _HEADER_LAYOUT_H_
#define _HEADER_LAYOUT_H_

#include <stdint.h>

struct Elf64HeaderLayout {
    uint32_t magic; // Magic number
    uint8_t class_; // ELF class (32-bit or 64-bit)
    uint8_t data; // Data encoding (little-endian or big-endian)
    uint8_t version; // ELF version
    uint8_t os_abi; // Target OS ABI
    uint8_t abi_version; // ABI version
    uint8_t pad[7]; // Padding bytes
    uint16_t type; // Object file type
    uint16_t machine; // Target architecture
    uint32_t elf_version; // ELF version (again)
    uint64_t entry_point; // Entry point address
    uint64_t program_header_offset; // Offset to program header table
    uint64_t section_header_offset; // Offset to section header table
    uint32_t flags; // Processor-specific flags
    uint16_t header_size; // Size of this header
    uint16_t program_header_entry_size; // Size of a program header entry
    uint16_t program_header_entry_count; // Number of program header entries
    uint16_t section_header_entry_size; // Size of a section header entry
    uint16_t section_header_entry_count; // Number of section header entries
    uint16_t section_name_string_table_index; // Index of the section name string table
};


void pretty_print_elf64_header_layout(const Elf64HeaderLayout* header_layout);

#endif // _HEADER_LAYOUT_H_
