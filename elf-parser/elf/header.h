#ifndef _ELF_HEADER_H_
#define _ELF_HEADER_H_

#include <stdint.h>
#include "../common/types.h"


// TODO: support big-endian ELF files
constexpr uint32_t magic_number = 0x464C457F; // ELF magic number in little-endian format
constexpr uint8_t version = 1;

enum ElfClass : uint8_t {
    ELFCLASSNONE = 0,
    ELFCLASS32 = 1,
    ELFCLASS64 = 2
};

enum ElfVersion : uint8_t {
    EV_NONE = 0, // Invalid version
    EV_CURRENT = 1 // Current version
};

enum ElfData : uint8_t {
    ELFDATANONE = 0, // Invalid data encoding
    ELFDATA2LSB = 1, // Little-endian encoding
    ELFDATA2MSB = 2  // Big-endian encoding
};

enum ElfTargetOSAbi : uint8_t {
    ELFOSABI_NONE = 0,
    ELFOSABI_HPUX = 1,
    ELFOSABI_NETBSD = 2,
    ELFOSABI_LINUX = 3,
    ELFOSABI_GNU_HURD = 6,
    ELFOSABI_SOLARIS = 7,
    ELFOSABI_AIX = 8,
    ELFOSABI_IRIX = 9,
    ELFOSABI_FREEBSD = 10,
    ELFOSABI_TRU64 = 11,
    ELFOSABI_MODESTO = 12,
    ELFOSABI_OPENVMS = 13,
    ELFOSABI_OPENBSD = 14,
    ELFOSABI_NONSTOP = 15,
    ELFOSABI_AROS = 16,
    ELFOSABI_FENIXOS = 17,
    ELFOSABI_CLOUDABI = 18,
    ELFOSABI_OPENVOS = 19,
};

enum ElfAbiVersion : uint8_t {
    ABI_VERSION_DEFAULT = 0,
};

enum ElfType : uint16_t {
    ET_NONE = 0, // No file type
    ET_REL = 1,  // Relocatable file
    ET_EXEC = 2, // Executable file
    ET_DYN = 3,  // Shared object file
    ET_CORE = 4, // Core file
    ET_LOOS = 0xFE00, // Operating system-specific range start
    ET_HIOS = 0xFEFF, // Operating system-specific range end
    ET_LOPROC = 0xFF00, // Processor-specific range start
    ET_HIPROC = 0xFFFF  // Processor-specific range end
};

enum ElfMachine : uint16_t {
    EM_NONE = 0, // No specific instruction set
    EM_M32 = 1, // AT&T WE 32100
    EM_SPARC = 2, // SPARC
    EM_386 = 3, // x86
    EM_68K = 4, // Motorola 68000 (M68k)
    EM_88K = 5, // Motorola 88000 (M88k)
    EM_860 = 7, // Intel 80860
    EM_MIPS = 8, // MIPS
    EM_S370 = 9, // IBM System/370
    EM_MIPS_RS3_LE = 10, // MIPS RS3000 Little-endian
    EM_PARISC = 15, // Hewlett-Packard PA-RISC
    EM_VPP500 = 17, // Fujitsu VPP500
    EM_SPARC32PLUS = 18, // SPARC with enhanced instruction set
    EM_960 = 19, // Intel 80960
    EM_PPC = 20, // PowerPC
    EM_PPC64 = 21, // PowerPC (64-bit)
    EM_S390 = 22, // IBM S390
    EM_ARM = 40, // ARM (up to Armv7/AArch32)
    EM_SH = 42, // SuperH
    EM_SPARCV9 = 43, // SPARC Version 9
    EM_IA_64 = 50, // Intel Itanium architecture
    EM_X86_64 = 62, // AMD x86-64 architecture
    EM_AARCH64 = 183, // ARM AArch64 architecture (Armv8/AArch64)
    EM_RISCV = 243, // RISC-V architecture
};


class ElfHeader64 {
  public:
    ElfHeader64() = delete;
    ElfHeader64(ElfClass class_, ElfData data, 
        ElfTargetOSAbi os_abi, ElfType type, ElfMachine machine, 
        Adress_64 entry_point, Adress_64 program_header_adress, 
        Adress_64 section_header_adress, uint32_t flags, 
        uint16_t header_size, uint16_t program_header_entry_size, 
        uint16_t program_header_entry_count, 
        uint16_t section_header_entry_size, 
        uint16_t section_header_entry_count,
         uint16_t section_name_string_table_index, 
         ElfVersion version = ElfVersion::EV_CURRENT, 
         ElfAbiVersion abi_version = ElfAbiVersion::ABI_VERSION_DEFAULT)
        : class_(class_), data(data), version(version), 
        os_abi(os_abi), abi_version(abi_version), type(type), 
        machine(machine), entry_point(entry_point), 
        program_header_adress(program_header_adress), 
        section_header_adress(section_header_adress), 
        flags(flags), header_size(header_size), 
        program_header_entry_size(program_header_entry_size), 
        program_header_entry_count(program_header_entry_count), 
        section_header_entry_size(section_header_entry_size), 
        section_header_entry_count(section_header_entry_count), 
        section_name_string_table_index(section_name_string_table_index) {};

  private:
    ElfClass class_; // ELF class (32-bit or 64-bit)
    ElfData data; // Data encoding (little-endian or big-endian)
    ElfVersion version; // ELF version
    ElfTargetOSAbi os_abi; // Target OS ABI
    ElfAbiVersion abi_version; // ABI version
    ElfType type; // Object file type
    ElfMachine machine; // Target architecture
    Adress_64 entry_point; // Entry point address
    Adress_64 program_header_adress; // Adress off program header table
    Adress_64 section_header_adress; // Adress of section header table
    uint32_t flags; // Processor-specific flags
    uint16_t header_size; // Size of this header
    uint16_t program_header_entry_size; // Size of a program header entry
    uint16_t program_header_entry_count; // Number of program header entries
    uint16_t section_header_entry_size; // Size of a section header entry
    uint16_t section_header_entry_count; // Number of section header entries
    uint16_t section_name_string_table_index; // Index of the section name string table
};

#endif // _ELF_HEADER_H_
