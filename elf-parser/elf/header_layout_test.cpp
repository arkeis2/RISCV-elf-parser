#include <gtest/gtest.h>
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <stdint.h>


#include "header_layout.h"

constexpr uint32_t expected_magic_number = 0x464C457F; // ELF magic number in little-endian format

TEST(ElfHeaderLayoutTest, WhenRV64ElfFileIsRead_ThenHeaderLayoutIsCorrect) {

    const char* runfiles_dir = std::getenv("TEST_SRCDIR");
    const char* workspace = std::getenv("TEST_WORKSPACE");

    const std::string elf_file_path =
        std::string(runfiles_dir) + "/" + workspace + "/data/rv64-elf/hello.o";
    std::ifstream elf_file(elf_file_path, std::ios::binary);
    ASSERT_TRUE(elf_file) << "Error opening file: " << elf_file_path;

    Elf64HeaderLayout header_layout;
    elf_file.read(reinterpret_cast<char*>(&header_layout), sizeof(header_layout));
    ASSERT_TRUE(elf_file) << "Error reading ELF header from file: " << elf_file_path;

    ASSERT_EQ(header_layout.magic, expected_magic_number);
    // ASSERT_EQ(header_layout.class, 2);
    ASSERT_EQ(header_layout.version, (uint32_t) 1);
    ASSERT_EQ(header_layout.os_abi, (uint8_t) 0);
    ASSERT_EQ(header_layout.abi_version, (uint8_t) 0);
    ASSERT_EQ(header_layout.type, (uint16_t) 3);
    ASSERT_EQ(header_layout.machine, (uint16_t) 0xf3); // RISC-V
    ASSERT_EQ(header_layout.elf_version, (uint32_t) 1);
    ASSERT_EQ(header_layout.entry_point, (uint64_t) 0x5c8);
    ASSERT_EQ(header_layout.program_header_offset, (uint64_t) 64);
    ASSERT_EQ(header_layout.section_header_offset, (uint64_t) 8264);
    ASSERT_EQ(header_layout.flags, (uint32_t) 0x5);
    ASSERT_EQ(header_layout.header_size, (uint16_t) 64);
    ASSERT_EQ(header_layout.program_header_entry_size, (uint16_t) 56);
    ASSERT_EQ(header_layout.program_header_entry_count, (uint16_t) 10);
    ASSERT_EQ(header_layout.section_header_entry_size, (uint16_t) 64);
    ASSERT_EQ(header_layout.section_header_entry_count, (uint16_t) 36);
    ASSERT_EQ(header_layout.section_name_string_table_index, (uint16_t) 35);
}
