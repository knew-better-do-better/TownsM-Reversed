typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float4
float8
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned long long    qword;
typedef unsigned int    uint;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    word;
typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef unsigned short    wchar16;
typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 34404
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_OPTIONAL_HEADER64 IMAGE_OPTIONAL_HEADER64, *PIMAGE_OPTIONAL_HEADER64;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_OPTIONAL_HEADER64 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    pointer64 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    qword SizeOfStackReserve;
    qword SizeOfStackCommit;
    qword SizeOfHeapReserve;
    qword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_NT_HEADERS64 IMAGE_NT_HEADERS64, *PIMAGE_NT_HEADERS64;

struct IMAGE_FILE_HEADER {
    word Machine; // 34404
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

struct IMAGE_OPTIONAL_HEADER64 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    pointer64 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    qword SizeOfStackReserve;
    qword SizeOfStackCommit;
    qword SizeOfHeapReserve;
    qword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_NT_HEADERS64 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER64 OptionalHeader;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_COR20_HEADER IMAGE_COR20_HEADER, *PIMAGE_COR20_HEADER;

typedef struct CLI_METADATA_DIRECTORY CLI_METADATA_DIRECTORY, *PCLI_METADATA_DIRECTORY;

typedef enum COR20_Flags {
    COMIMAGE_FLAGS_ILONLY=1,
    COMIMAGE_FLAGS_32BITREQUIRED=2,
    COMIMAGE_FLAGS_IL_LIBRARY=4,
    COMIMAGE_FLAGS_STRONGNAMESIGNED=8,
    COMIMAGE_FLAGS_NATIVE_ENTRYPOINT=16,
    COMIMAGE_FLAGS_TRACKDEBUGDATA=65536
} COR20_Flags;

typedef struct IMAGE_DATA_DIRECTORY.conflict IMAGE_DATA_DIRECTORY.conflict, *PIMAGE_DATA_DIRECTORY.conflict;

struct CLI_METADATA_DIRECTORY {
    dword VirtualAddress;
    dword Size;
};

struct IMAGE_DATA_DIRECTORY.conflict {
    dword VirtualAddress;
    dword Size;
};

struct IMAGE_COR20_HEADER {
    dword cb; // Size of the structure
    word MajorRuntimeVersion; // Version of CLR Runtime
    word MinorRuntimeVersion;
    struct CLI_METADATA_DIRECTORY MetaData; // RVA and size of MetaData
    enum COR20_Flags Flags;
    dword EntryPointToken; // This is a metadata token if not a valid RVA
    struct IMAGE_DATA_DIRECTORY.conflict Resources;
    struct IMAGE_DATA_DIRECTORY.conflict StrongNameSignature;
    struct IMAGE_DATA_DIRECTORY.conflict CodeManagerTable; // Should be 0
    struct IMAGE_DATA_DIRECTORY.conflict VTableFixups;
    struct IMAGE_DATA_DIRECTORY.conflict ExportAddressTableJumps; // Should be 0
    struct IMAGE_DATA_DIRECTORY.conflict ManagedNativeHeader; // 0 unless this is a native image
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct CLI_METADATA_HEADER CLI_METADATA_HEADER, *PCLI_METADATA_HEADER;

typedef struct CLI_Stream_Header_#~ CLI_Stream_Header_#~, *PCLI_Stream_Header_#~;

typedef struct CLI_Stream_Header_#Strings CLI_Stream_Header_#Strings, *PCLI_Stream_Header_#Strings;

typedef struct CLI_Stream_Header_#US CLI_Stream_Header_#US, *PCLI_Stream_Header_#US;

typedef struct CLI_Stream_Header_#GUID CLI_Stream_Header_#GUID, *PCLI_Stream_Header_#GUID;

typedef struct CLI_Stream_Header_#Blob CLI_Stream_Header_#Blob, *PCLI_Stream_Header_#Blob;

struct CLI_Stream_Header_#~ {
    dword offset;
    dword size;
    char name[4];
};

struct CLI_Stream_Header_#Strings {
    dword offset;
    dword size;
    char name[12];
};

struct CLI_Stream_Header_#US {
    dword offset;
    dword size;
    char name[4];
};

struct CLI_Stream_Header_#GUID {
    dword offset;
    dword size;
    char name[8];
};

struct CLI_Stream_Header_#Blob {
    dword offset;
    dword size;
    char name[8];
};

struct CLI_METADATA_HEADER {
    dword Signature; // must be 0x424a5342
    word MajorVersion;
    word MinorVersion;
    dword Reserved; // should be 0
    dword VersionLength;
    char Version[12];
    word Flags; // should be 0
    word StreamsCount; // number of stream headers to follow
    struct CLI_Stream_Header_#~ #~;
    struct CLI_Stream_Header_#Strings #Strings;
    struct CLI_Stream_Header_#US #US;
    struct CLI_Stream_Header_#GUID #GUID;
    struct CLI_Stream_Header_#Blob #Blob;
};

typedef struct GenericInstType_278951 GenericInstType_278951, *PGenericInstType_278951;

typedef enum TypeCode {
    ELEMENT_TYPE_END=0,
    ELEMENT_TYPE_VOID=1,
    ELEMENT_TYPE_BOOLEAN=2,
    ELEMENT_TYPE_CHAR=3,
    ELEMENT_TYPE_I1=4,
    ELEMENT_TYPE_U1=5,
    ELEMENT_TYPE_I2=6,
    ELEMENT_TYPE_U2=7,
    ELEMENT_TYPE_I4=8,
    ELEMENT_TYPE_U4=9,
    ELEMENT_TYPE_I8=10,
    ELEMENT_TYPE_U8=11,
    ELEMENT_TYPE_R4=12,
    ELEMENT_TYPE_R8=13,
    ELEMENT_TYPE_STRING=14,
    ELEMENT_TYPE_PTR=15,
    ELEMENT_TYPE_BYREF=16,
    ELEMENT_TYPE_VALUETYPE=17,
    ELEMENT_TYPE_CLASS=18,
    ELEMENT_TYPE_VAR=19,
    ELEMENT_TYPE_ARRAY=20,
    ELEMENT_TYPE_GENERICINST=21,
    ELEMENT_TYPE_TYPEDBYREF=22,
    ELEMENT_TYPE_I=24,
    ELEMENT_TYPE_U=25,
    ELEMENT_TYPE_FNPTR=27,
    ELEMENT_TYPE_OBJECT=28,
    ELEMENT_TYPE_SZARRAY=29,
    ELEMENT_TYPE_MVAR=30,
    ELEMENT_TYPE_CMOD_REQD=31,
    ELEMENT_TYPE_CMOD_OPT=32,
    ELEMENT_TYPE_INTERNAL=33,
    ELEMENT_TYPE_MAX=34,
    ELEMENT_TYPE_MODIFIER=64,
    ELEMENT_TYPE_SENTINEL=65,
    ELEMENT_TYPE_PINNED=69
} TypeCode;

typedef struct Class.conflict Class.conflict, *PClass.conflict;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278951 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct SzArray_277921 SzArray_277921, *PSzArray_277921;

typedef struct Class Class, *PClass;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277921 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_277743 GenericInstType_277743, *PGenericInstType_277743;

struct GenericInstType_277743 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_280629 ELEMENT_TYPE_VAR_280629, *PELEMENT_TYPE_VAR_280629;

struct ELEMENT_TYPE_VAR_280629 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_277748 GenericInstType_277748, *PGenericInstType_277748;

struct GenericInstType_277748 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_280624 ELEMENT_TYPE_VAR_280624, *PELEMENT_TYPE_VAR_280624;

struct ELEMENT_TYPE_VAR_280624 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_MVAR_280652 ELEMENT_TYPE_MVAR_280652, *PELEMENT_TYPE_MVAR_280652;

struct ELEMENT_TYPE_MVAR_280652 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct GenericInstType_277610 GenericInstType_277610, *PGenericInstType_277610;

struct GenericInstType_277610 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_280631 ELEMENT_TYPE_VAR_280631, *PELEMENT_TYPE_VAR_280631;

struct ELEMENT_TYPE_VAR_280631 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct SzArray_281290 SzArray_281290, *PSzArray_281290;

struct SzArray_281290 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281172 SzArray_281172, *PSzArray_281172;

struct SzArray_281172 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_277828 SzArray_277828, *PSzArray_277828;

struct SzArray_277828 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_VAR_279786 ELEMENT_TYPE_VAR_279786, *PELEMENT_TYPE_VAR_279786;

struct ELEMENT_TYPE_VAR_279786 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct SzArray_277702 SzArray_277702, *PSzArray_277702;

struct SzArray_277702 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_MVAR_280671 ELEMENT_TYPE_MVAR_280671, *PELEMENT_TYPE_MVAR_280671;

struct ELEMENT_TYPE_MVAR_280671 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279792 ELEMENT_TYPE_VAR_279792, *PELEMENT_TYPE_VAR_279792;

struct ELEMENT_TYPE_VAR_279792 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_MVAR_280668 ELEMENT_TYPE_MVAR_280668, *PELEMENT_TYPE_MVAR_280668;

struct ELEMENT_TYPE_MVAR_280668 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ELEMENT_TYPE_MVAR_280660 ELEMENT_TYPE_MVAR_280660, *PELEMENT_TYPE_MVAR_280660;

struct ELEMENT_TYPE_MVAR_280660 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct GenericInstType_281082 GenericInstType_281082, *PGenericInstType_281082;

struct GenericInstType_281082 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_MVAR_278255 ELEMENT_TYPE_MVAR_278255, *PELEMENT_TYPE_MVAR_278255;

struct ELEMENT_TYPE_MVAR_278255 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ValueType.conflict37 ValueType.conflict37, *PValueType.conflict37;

struct ValueType.conflict37 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xad
};

typedef struct SzArray_278704 SzArray_278704, *PSzArray_278704;

struct SzArray_278704 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType.conflict36 ValueType.conflict36, *PValueType.conflict36;

struct ValueType.conflict36 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa8
};

typedef struct ValueType.conflict39 ValueType.conflict39, *PValueType.conflict39;

struct ValueType.conflict39 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb3
};

typedef struct ValueType.conflict38 ValueType.conflict38, *PValueType.conflict38;

struct ValueType.conflict38 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb0
};

typedef struct ValueType.conflict33 ValueType.conflict33, *PValueType.conflict33;

struct ValueType.conflict33 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa2
};

typedef struct ValueType.conflict32 ValueType.conflict32, *PValueType.conflict32;

struct ValueType.conflict32 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa1
};

typedef struct ValueType.conflict35 ValueType.conflict35, *PValueType.conflict35;

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

typedef struct ValueType.conflict34 ValueType.conflict34, *PValueType.conflict34;

struct ValueType.conflict34 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa3
};

typedef struct ValueType.conflict31 ValueType.conflict31, *PValueType.conflict31;

struct ValueType.conflict31 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa0
};

typedef struct ValueType.conflict30 ValueType.conflict30, *PValueType.conflict30;

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

typedef struct GenericInstType_277811 GenericInstType_277811, *PGenericInstType_277811;

struct GenericInstType_277811 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_278717 SzArray_278717, *PSzArray_278717;

struct SzArray_278717 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType.conflict40 ValueType.conflict40, *PValueType.conflict40;

struct ValueType.conflict40 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb4
};

typedef struct ValueType.conflict42 ValueType.conflict42, *PValueType.conflict42;

struct ValueType.conflict42 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb6
};

typedef struct ValueType.conflict41 ValueType.conflict41, *PValueType.conflict41;

struct ValueType.conflict41 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb5
};

typedef struct GenericInstType_281186 GenericInstType_281186, *PGenericInstType_281186;

struct GenericInstType_281186 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_281095 SzArray_281095, *PSzArray_281095;

struct SzArray_281095 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_MVAR_279488 ELEMENT_TYPE_MVAR_279488, *PELEMENT_TYPE_MVAR_279488;

struct ELEMENT_TYPE_MVAR_279488 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ValueType.conflict19 ValueType.conflict19, *PValueType.conflict19;

struct ValueType.conflict19 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6a
};

typedef struct ValueType.conflict18 ValueType.conflict18, *PValueType.conflict18;

struct ValueType.conflict18 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x67
};

typedef struct ELEMENT_TYPE_MVAR_279495 ELEMENT_TYPE_MVAR_279495, *PELEMENT_TYPE_MVAR_279495;

struct ELEMENT_TYPE_MVAR_279495 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ValueType.conflict15 ValueType.conflict15, *PValueType.conflict15;

struct ValueType.conflict15 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x5c
};

typedef struct ValueType.conflict14 ValueType.conflict14, *PValueType.conflict14;

struct ValueType.conflict14 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x52
};

typedef struct ValueType.conflict17 ValueType.conflict17, *PValueType.conflict17;

struct ValueType.conflict17 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x64
};

typedef struct ValueType.conflict16 ValueType.conflict16, *PValueType.conflict16;

struct ValueType.conflict16 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x62
};

typedef struct ValueType.conflict11 ValueType.conflict11, *PValueType.conflict11;

struct ValueType.conflict11 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x44
};

typedef struct ValueType.conflict10 ValueType.conflict10, *PValueType.conflict10;

struct ValueType.conflict10 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x43
};

typedef struct ValueType.conflict13 ValueType.conflict13, *PValueType.conflict13;

struct ValueType.conflict13 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4e
};

typedef struct ValueType.conflict12 ValueType.conflict12, *PValueType.conflict12;

struct ValueType.conflict12 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4d
};

typedef struct ELEMENT_TYPE_VAR_280563 ELEMENT_TYPE_VAR_280563, *PELEMENT_TYPE_VAR_280563;

struct ELEMENT_TYPE_VAR_280563 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_281175 GenericInstType_281175, *PGenericInstType_281175;

struct GenericInstType_281175 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279096 GenericInstType_279096, *PGenericInstType_279096;

typedef struct GenericInstType_279101 GenericInstType_279101, *PGenericInstType_279101;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279101 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279096 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279101 Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_280581 ELEMENT_TYPE_VAR_280581, *PELEMENT_TYPE_VAR_280581;

struct ELEMENT_TYPE_VAR_280581 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_MVAR_278264 ELEMENT_TYPE_MVAR_278264, *PELEMENT_TYPE_MVAR_278264;

struct ELEMENT_TYPE_MVAR_278264 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279239 ELEMENT_TYPE_VAR_279239, *PELEMENT_TYPE_VAR_279239;

struct ELEMENT_TYPE_VAR_279239 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279237 ELEMENT_TYPE_VAR_279237, *PELEMENT_TYPE_VAR_279237;

struct ELEMENT_TYPE_VAR_279237 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct SzArray_277851 SzArray_277851, *PSzArray_277851;

struct SzArray_277851 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType.conflict29 ValueType.conflict29, *PValueType.conflict29;

struct ValueType.conflict29 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x96
};

typedef struct ValueType.conflict26 ValueType.conflict26, *PValueType.conflict26;

struct ValueType.conflict26 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x91
};

typedef struct ValueType.conflict25 ValueType.conflict25, *PValueType.conflict25;

struct ValueType.conflict25 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x8c
};

typedef struct ValueType.conflict28 ValueType.conflict28, *PValueType.conflict28;

struct ValueType.conflict28 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x95
};

typedef struct ValueType.conflict27 ValueType.conflict27, *PValueType.conflict27;

struct ValueType.conflict27 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x92
};

typedef struct ValueType.conflict22 ValueType.conflict22, *PValueType.conflict22;

struct ValueType.conflict22 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6e
};

typedef struct ValueType.conflict21 ValueType.conflict21, *PValueType.conflict21;

struct ValueType.conflict21 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6c
};

typedef struct ValueType.conflict24 ValueType.conflict24, *PValueType.conflict24;

struct ValueType.conflict24 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x7c
};

typedef struct ValueType.conflict23 ValueType.conflict23, *PValueType.conflict23;

struct ValueType.conflict23 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x71
};

typedef struct ELEMENT_TYPE_VAR_280572 ELEMENT_TYPE_VAR_280572, *PELEMENT_TYPE_VAR_280572;

struct ELEMENT_TYPE_VAR_280572 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ValueType.conflict20 ValueType.conflict20, *PValueType.conflict20;

struct ValueType.conflict20 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6b
};

typedef struct GenericInstType_279403 GenericInstType_279403, *PGenericInstType_279403;

typedef struct ELEMENT_TYPE_MVAR_279407 ELEMENT_TYPE_MVAR_279407, *PELEMENT_TYPE_MVAR_279407;

struct ELEMENT_TYPE_MVAR_279407 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_279403 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279407 Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_281236 SzArray_281236, *PSzArray_281236;

struct SzArray_281236 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280147 SzArray_280147, *PSzArray_280147;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280147 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_278424 GenericInstType_278424, *PGenericInstType_278424;

struct GenericInstType_278424 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278545 GenericInstType_278545, *PGenericInstType_278545;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278545 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

typedef struct SzArray_279167 SzArray_279167, *PSzArray_279167;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279167 {
    enum TypeCode TypeCode; // SzArray
    struct Class.conflict Type; // type or void
};

typedef struct GenericInstType_279515 GenericInstType_279515, *PGenericInstType_279515;

struct GenericInstType_279515 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_280036 SzArray_280036, *PSzArray_280036;

struct SzArray_280036 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281004 SzArray_281004, *PSzArray_281004;

struct SzArray_281004 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281125 SzArray_281125, *PSzArray_281125;

struct SzArray_281125 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280034 SzArray_280034, *PSzArray_280034;

struct SzArray_280034 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279861 GenericInstType_279861, *PGenericInstType_279861;

typedef struct ELEMENT_TYPE_MVAR_279866 ELEMENT_TYPE_MVAR_279866, *PELEMENT_TYPE_MVAR_279866;

struct ELEMENT_TYPE_MVAR_279866 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_279861 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279866 Type; // Generic Type
};

typedef struct GenericInstType_278531 GenericInstType_278531, *PGenericInstType_278531;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278531 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_280248 SzArray_280248, *PSzArray_280248;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280248 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_280618 GenericInstType_280618, *PGenericInstType_280618;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ELEMENT_TYPE_VAR_280624 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280618 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_VAR_280624 Type; // Generic Type
};

typedef struct GenericInstType_280610 GenericInstType_280610, *PGenericInstType_280610;

typedef struct ELEMENT_TYPE_VAR_280615 ELEMENT_TYPE_VAR_280615, *PELEMENT_TYPE_VAR_280615;

struct ELEMENT_TYPE_VAR_280615 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280610 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280615 Type; // Generic Type
};

typedef struct SzArray_280251 SzArray_280251, *PSzArray_280251;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280251 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_280602 GenericInstType_280602, *PGenericInstType_280602;

typedef struct ELEMENT_TYPE_VAR_280607 ELEMENT_TYPE_VAR_280607, *PELEMENT_TYPE_VAR_280607;

struct ELEMENT_TYPE_VAR_280607 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280602 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280607 Type; // Generic Type
};

typedef struct GenericInstType_277782 GenericInstType_277782, *PGenericInstType_277782;

struct GenericInstType_277782 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_281391 SzArray_281391, *PSzArray_281391;

struct SzArray_281391 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_278872 GenericInstType_278872, *PGenericInstType_278872;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278872 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_278869 ELEMENT_TYPE_VAR_278869, *PELEMENT_TYPE_VAR_278869;

struct ELEMENT_TYPE_VAR_278869 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_280710 GenericInstType_280710, *PGenericInstType_280710;

typedef struct ELEMENT_TYPE_MVAR_280715 ELEMENT_TYPE_MVAR_280715, *PELEMENT_TYPE_MVAR_280715;

struct ELEMENT_TYPE_MVAR_280715 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280710 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280715 Type; // Generic Type
};

typedef struct SzArray_280185 SzArray_280185, *PSzArray_280185;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280185 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct SzArray_281279 SzArray_281279, *PSzArray_281279;

struct SzArray_281279 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281398 SzArray_281398, *PSzArray_281398;

struct SzArray_281398 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281277 SzArray_281277, *PSzArray_281277;

struct SzArray_281277 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281162 SzArray_281162, *PSzArray_281162;

struct SzArray_281162 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280194 SzArray_280194, *PSzArray_280194;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280194 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct SzArray_280191 SzArray_280191, *PSzArray_280191;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280191 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct ELEMENT_TYPE_VAR_278883 ELEMENT_TYPE_VAR_278883, *PELEMENT_TYPE_VAR_278883;

struct ELEMENT_TYPE_VAR_278883 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_278864 GenericInstType_278864, *PGenericInstType_278864;

struct ELEMENT_TYPE_VAR_278869 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_278864 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_278869 Type; // Generic Type
};

typedef struct GenericInstType_279834 GenericInstType_279834, *PGenericInstType_279834;

struct GenericInstType_279834 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278503 GenericInstType_278503, *PGenericInstType_278503;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278503 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

typedef struct GenericInstType_280703 GenericInstType_280703, *PGenericInstType_280703;

typedef struct ELEMENT_TYPE_MVAR_280708 ELEMENT_TYPE_MVAR_280708, *PELEMENT_TYPE_MVAR_280708;

struct ELEMENT_TYPE_MVAR_280708 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280703 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280708 Type; // Generic Type
};

typedef struct SzArray_281285 SzArray_281285, *PSzArray_281285;

struct SzArray_281285 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281288 SzArray_281288, *PSzArray_281288;

struct SzArray_281288 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_277907 SzArray_277907, *PSzArray_277907;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277907 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_278853 GenericInstType_278853, *PGenericInstType_278853;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278853 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct GenericInstType_278733 GenericInstType_278733, *PGenericInstType_278733;

struct GenericInstType_278733 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_281133 SzArray_281133, *PSzArray_281133;

struct SzArray_281133 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType ValueType, *PValueType;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

typedef struct GenericInstType_277753 GenericInstType_277753, *PGenericInstType_277753;

struct GenericInstType_277753 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278721 GenericInstType_278721, *PGenericInstType_278721;

struct GenericInstType_278721 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278844 GenericInstType_278844, *PGenericInstType_278844;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278844 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct GenericInstType_279815 GenericInstType_279815, *PGenericInstType_279815;

struct GenericInstType_279815 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278727 GenericInstType_278727, *PGenericInstType_278727;

struct GenericInstType_278727 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_281386 SzArray_281386, *PSzArray_281386;

struct SzArray_281386 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279483 GenericInstType_279483, *PGenericInstType_279483;

struct ELEMENT_TYPE_MVAR_279488 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_279483 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279488 Type; // Generic Type
};

typedef struct GenericInstType_280594 GenericInstType_280594, *PGenericInstType_280594;

typedef struct ELEMENT_TYPE_VAR_280599 ELEMENT_TYPE_VAR_280599, *PELEMENT_TYPE_VAR_280599;

struct ELEMENT_TYPE_VAR_280599 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280594 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280599 Type; // Generic Type
};

typedef struct GenericInstType_278395 GenericInstType_278395, *PGenericInstType_278395;

struct GenericInstType_278395 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_278462 SzArray_278462, *PSzArray_278462;

struct SzArray_278462 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_278469 SzArray_278469, *PSzArray_278469;

struct SzArray_278469 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279490 GenericInstType_279490, *PGenericInstType_279490;

struct ELEMENT_TYPE_MVAR_279495 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_279490 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279495 Type; // Generic Type
};

typedef struct GenericInstType_279351 GenericInstType_279351, *PGenericInstType_279351;

struct GenericInstType_279351 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_281053 ELEMENT_TYPE_VAR_281053, *PELEMENT_TYPE_VAR_281053;

struct ELEMENT_TYPE_VAR_281053 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_278266 GenericInstType_278266, *PGenericInstType_278266;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278266 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

typedef struct GenericInstType_279118 GenericInstType_279118, *PGenericInstType_279118;

typedef struct ELEMENT_TYPE_VAR_279123 ELEMENT_TYPE_VAR_279123, *PELEMENT_TYPE_VAR_279123;

struct ELEMENT_TYPE_VAR_279123 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_279118 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_279123 Type; // Generic Type
};

typedef struct SzArray_280437 SzArray_280437, *PSzArray_280437;

struct SzArray_280437 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281404 SzArray_281404, *PSzArray_281404;

struct SzArray_281404 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_278390 GenericInstType_278390, *PGenericInstType_278390;

struct GenericInstType_278390 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_280430 SzArray_280430, *PSzArray_280430;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct SzArray_280430 {
    enum TypeCode TypeCode; // SzArray
    struct ValueType Type; // type or void
};

typedef struct GenericInstType_279461 GenericInstType_279461, *PGenericInstType_279461;

struct GenericInstType_279461 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279223 GenericInstType_279223, *PGenericInstType_279223;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279223 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_278258 GenericInstType_278258, *PGenericInstType_278258;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ELEMENT_TYPE_MVAR_278264 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_278258 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_MVAR_278264 Type; // Generic Type
};

typedef struct SzArray_279654 SzArray_279654, *PSzArray_279654;

struct SzArray_279654 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280525 SzArray_280525, *PSzArray_280525;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct SzArray_280525 {
    enum TypeCode TypeCode; // SzArray
    struct ValueType Type; // type or void
};

typedef struct SzArray_280528 SzArray_280528, *PSzArray_280528;

struct SzArray_280528 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_280696 GenericInstType_280696, *PGenericInstType_280696;

typedef struct ELEMENT_TYPE_MVAR_280701 ELEMENT_TYPE_MVAR_280701, *PELEMENT_TYPE_MVAR_280701;

struct ELEMENT_TYPE_MVAR_280701 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280696 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280701 Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_281056 ELEMENT_TYPE_VAR_281056, *PELEMENT_TYPE_VAR_281056;

struct ELEMENT_TYPE_VAR_281056 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_280576 GenericInstType_280576, *PGenericInstType_280576;

struct ELEMENT_TYPE_VAR_280581 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280576 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280581 Type; // Generic Type
};

typedef struct GenericInstType_279211 GenericInstType_279211, *PGenericInstType_279211;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279211 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_279301 SzArray_279301, *PSzArray_279301;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279301 {
    enum TypeCode TypeCode; // SzArray
    struct Class.conflict Type; // type or void
};

typedef struct SzArray_279667 SzArray_279667, *PSzArray_279667;

struct SzArray_279667 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_280567 GenericInstType_280567, *PGenericInstType_280567;

struct ELEMENT_TYPE_VAR_280572 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280567 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280572 Type; // Generic Type
};

typedef struct SzArray_279475 SzArray_279475, *PSzArray_279475;

struct SzArray_279475 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279597 SzArray_279597, *PSzArray_279597;

struct SzArray_279597 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279206 GenericInstType_279206, *PGenericInstType_279206;

struct GenericInstType_279211 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279206 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279211 Type; // Generic Type
};

typedef struct GenericInstType_280557 GenericInstType_280557, *PGenericInstType_280557;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ELEMENT_TYPE_VAR_280563 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_280557 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_VAR_280563 Type; // Generic Type
};

typedef struct GenericInstType_279795 GenericInstType_279795, *PGenericInstType_279795;

struct GenericInstType_279795 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_279363 SzArray_279363, *PSzArray_279363;

struct SzArray_279363 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279435 GenericInstType_279435, *PGenericInstType_279435;

struct GenericInstType_279435 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279558 GenericInstType_279558, *PGenericInstType_279558;

struct GenericInstType_279558 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_279007 SzArray_279007, *PSzArray_279007;

struct SzArray_279007 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279009 SzArray_279009, *PSzArray_279009;

struct SzArray_279009 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_VAR_278917 ELEMENT_TYPE_VAR_278917, *PELEMENT_TYPE_VAR_278917;

struct ELEMENT_TYPE_VAR_278917 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_280663 GenericInstType_280663, *PGenericInstType_280663;

struct ELEMENT_TYPE_MVAR_280668 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280663 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280668 Type; // Generic Type
};

typedef struct GenericInstType_278573 GenericInstType_278573, *PGenericInstType_278573;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278573 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279781 GenericInstType_279781, *PGenericInstType_279781;

struct ELEMENT_TYPE_VAR_279786 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct GenericInstType_279781 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_279786 Type; // Generic Type
};

typedef struct SzArray_279454 SzArray_279454, *PSzArray_279454;

struct SzArray_279454 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279334 SzArray_279334, *PSzArray_279334;

struct SzArray_279334 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_280655 GenericInstType_280655, *PGenericInstType_280655;

struct ELEMENT_TYPE_MVAR_280660 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280655 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280660 Type; // Generic Type
};

typedef struct GenericInstType_279771 GenericInstType_279771, *PGenericInstType_279771;

struct GenericInstType_279771 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_279340 SzArray_279340, *PSzArray_279340;

struct SzArray_279340 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279342 SzArray_279342, *PSzArray_279342;

struct SzArray_279342 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279344 SzArray_279344, *PSzArray_279344;

struct SzArray_279344 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_281303 SzArray_281303, *PSzArray_281303;

struct SzArray_281303 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_280647 GenericInstType_280647, *PGenericInstType_280647;

struct ELEMENT_TYPE_MVAR_280652 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_280647 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280652 Type; // Generic Type
};

typedef struct GenericInstType_279087 GenericInstType_279087, *PGenericInstType_279087;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279087 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_279243 ELEMENT_TYPE_VAR_279243, *PELEMENT_TYPE_VAR_279243;

struct ELEMENT_TYPE_VAR_279243 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279241 ELEMENT_TYPE_VAR_279241, *PELEMENT_TYPE_VAR_279241;

struct ELEMENT_TYPE_VAR_279241 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_281042 GenericInstType_281042, *PGenericInstType_281042;

struct GenericInstType_281042 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_277767 SzArray_277767, *PSzArray_277767;

struct SzArray_277767 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_277888 SzArray_277888, *PSzArray_277888;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277888 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct SzArray_279955 SzArray_279955, *PSzArray_279955;

struct SzArray_279955 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_277881 SzArray_277881, *PSzArray_277881;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277881 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_279197 GenericInstType_279197, *PGenericInstType_279197;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279197 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279076 GenericInstType_279076, *PGenericInstType_279076;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279076 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_279130 ELEMENT_TYPE_VAR_279130, *PELEMENT_TYPE_VAR_279130;

struct ELEMENT_TYPE_VAR_279130 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct SzArray_277514 SzArray_277514, *PSzArray_277514;

struct SzArray_277514 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279729 SzArray_279729, *PSzArray_279729;

struct SzArray_279729 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_MVAR_280717 ELEMENT_TYPE_MVAR_280717, *PELEMENT_TYPE_MVAR_280717;

struct ELEMENT_TYPE_MVAR_280717 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct GenericInstType_281140 GenericInstType_281140, *PGenericInstType_281140;

struct GenericInstType_281140 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct SzArray_278963 SzArray_278963, *PSzArray_278963;

struct SzArray_278963 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279810 SzArray_279810, *PSzArray_279810;

struct SzArray_279810 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType.conflict ValueType.conflict, *PValueType.conflict;

struct ValueType.conflict {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeDef: Row 0x9
};

typedef struct SzArray_278965 SzArray_278965, *PSzArray_278965;

struct SzArray_278965 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279934 SzArray_279934, *PSzArray_279934;

struct SzArray_279934 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279192 GenericInstType_279192, *PGenericInstType_279192;

struct GenericInstType_279197 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279192 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279197 Type; // Generic Type
};

typedef struct GenericInstType_281269 GenericInstType_281269, *PGenericInstType_281269;

struct GenericInstType_281269 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_281148 GenericInstType_281148, *PGenericInstType_281148;

struct GenericInstType_281148 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_279151 ELEMENT_TYPE_VAR_279151, *PELEMENT_TYPE_VAR_279151;

struct ELEMENT_TYPE_VAR_279151 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_279174 GenericInstType_279174, *PGenericInstType_279174;

typedef struct GenericInstType_279179 GenericInstType_279179, *PGenericInstType_279179;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279179 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279174 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279179 Type; // Generic Type
};

typedef struct ELEMENT_TYPE_VAR_279155 ELEMENT_TYPE_VAR_279155, *PELEMENT_TYPE_VAR_279155;

struct ELEMENT_TYPE_VAR_279155 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279153 ELEMENT_TYPE_VAR_279153, *PELEMENT_TYPE_VAR_279153;

struct ELEMENT_TYPE_VAR_279153 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279159 ELEMENT_TYPE_VAR_279159, *PELEMENT_TYPE_VAR_279159;

struct ELEMENT_TYPE_VAR_279159 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279157 ELEMENT_TYPE_VAR_279157, *PELEMENT_TYPE_VAR_279157;

struct ELEMENT_TYPE_VAR_279157 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct SzArray_279943 SzArray_279943, *PSzArray_279943;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279943 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct SzArray_279828 SzArray_279828, *PSzArray_279828;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279828 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

typedef struct GenericInstType_281014 GenericInstType_281014, *PGenericInstType_281014;

struct GenericInstType_281014 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_281259 GenericInstType_281259, *PGenericInstType_281259;

struct GenericInstType_281259 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_MVAR_279868 ELEMENT_TYPE_MVAR_279868, *PELEMENT_TYPE_MVAR_279868;

struct ELEMENT_TYPE_MVAR_279868 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct SzArray_279874 SzArray_279874, *PSzArray_279874;

struct SzArray_279874 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279754 SzArray_279754, *PSzArray_279754;

struct SzArray_279754 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279757 SzArray_279757, *PSzArray_279757;

struct SzArray_279757 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279639 SzArray_279639, *PSzArray_279639;

struct SzArray_279639 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ELEMENT_TYPE_VAR_279293 ELEMENT_TYPE_VAR_279293, *PELEMENT_TYPE_VAR_279293;

struct ELEMENT_TYPE_VAR_279293 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_279272 GenericInstType_279272, *PGenericInstType_279272;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279272 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ELEMENT_TYPE_MVAR_279735 ELEMENT_TYPE_MVAR_279735, *PELEMENT_TYPE_MVAR_279735;

struct ELEMENT_TYPE_MVAR_279735 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

typedef struct ELEMENT_TYPE_VAR_279295 ELEMENT_TYPE_VAR_279295, *PELEMENT_TYPE_VAR_279295;

struct ELEMENT_TYPE_VAR_279295 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

typedef struct GenericInstType_279396 GenericInstType_279396, *PGenericInstType_279396;

typedef struct ELEMENT_TYPE_MVAR_279401 ELEMENT_TYPE_MVAR_279401, *PELEMENT_TYPE_MVAR_279401;

struct ELEMENT_TYPE_MVAR_279401 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_279396 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279401 Type; // Generic Type
};

typedef struct SzArray_279883 SzArray_279883, *PSzArray_279883;

struct SzArray_279883 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279885 SzArray_279885, *PSzArray_279885;

struct SzArray_279885 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280998 SzArray_280998, *PSzArray_280998;

struct SzArray_280998 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279647 SzArray_279647, *PSzArray_279647;

struct SzArray_279647 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_280996 SzArray_280996, *PSzArray_280996;

struct SzArray_280996 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_277790 SzArray_277790, *PSzArray_277790;

struct SzArray_277790 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct GenericInstType_279281 GenericInstType_279281, *PGenericInstType_279281;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279281 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279384 GenericInstType_279384, *PGenericInstType_279384;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279384 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct GenericInstType_279267 GenericInstType_279267, *PGenericInstType_279267;

struct GenericInstType_279272 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279267 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279272 Type; // Generic Type
};

typedef struct SzArray_279852 SzArray_279852, *PSzArray_279852;

struct SzArray_279852 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279610 SzArray_279610, *PSzArray_279610;

struct SzArray_279610 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct SzArray_279854 SzArray_279854, *PSzArray_279854;

struct SzArray_279854 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct ValueType.conflict7 ValueType.conflict7, *PValueType.conflict7;

struct ValueType.conflict7 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x34
};

typedef struct ValueType.conflict8 ValueType.conflict8, *PValueType.conflict8;

struct ValueType.conflict8 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x39
};

typedef struct ValueType.conflict5 ValueType.conflict5, *PValueType.conflict5;

struct ValueType.conflict5 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1f
};

typedef struct ValueType.conflict6 ValueType.conflict6, *PValueType.conflict6;

struct ValueType.conflict6 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x22
};

typedef struct ValueType.conflict9 ValueType.conflict9, *PValueType.conflict9;

struct ValueType.conflict9 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x3a
};

typedef struct GenericInstType_279014 GenericInstType_279014, *PGenericInstType_279014;

typedef struct GenericInstType_279019 GenericInstType_279019, *PGenericInstType_279019;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279019 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_279014 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279019 Type; // Generic Type
};

typedef struct ValueType.conflict3 ValueType.conflict3, *PValueType.conflict3;

struct ValueType.conflict3 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x18
};

typedef struct ValueType.conflict4 ValueType.conflict4, *PValueType.conflict4;

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

typedef struct ValueType.conflict1 ValueType.conflict1, *PValueType.conflict1;

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

typedef struct GenericInstType_279133 GenericInstType_279133, *PGenericInstType_279133;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279133 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

typedef struct ValueType.conflict2 ValueType.conflict2, *PValueType.conflict2;

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

typedef struct GenericInstType_279258 GenericInstType_279258, *PGenericInstType_279258;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279258 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

typedef struct SzArray_279507 SzArray_279507, *PSzArray_279507;

struct SzArray_279507 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

typedef struct Blob_Generic_1353 Blob_Generic_1353, *PBlob_Generic_1353;

struct Blob_Generic_1353 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3531 Blob_Generic_3531, *PBlob_Generic_3531;

struct Blob_Generic_3531 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_FieldSig_2729 Blob_FieldSig_2729, *PBlob_FieldSig_2729;

typedef struct FieldSig_2729 FieldSig_2729, *PFieldSig_2729;

typedef struct Type_280063 Type_280063, *PType_280063;

struct Type_280063 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct FieldSig_2729 {
    byte FIELD; // Magic (0x06)
    struct Type_280063 ELEMENT_TYPE_I;
};

struct Blob_FieldSig_2729 {
    byte Size; // coded integer - blob size
    struct FieldSig_2729 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_2208 Blob_Generic_2208, *PBlob_Generic_2208;

struct Blob_Generic_2208 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1359 Blob_Generic_1359, *PBlob_Generic_1359;

struct Blob_Generic_1359 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2058 Blob_MethodRefSig_2058, *PBlob_MethodRefSig_2058;

typedef struct MethodRefSig_2058 MethodRefSig_2058, *PMethodRefSig_2058;

typedef struct Type_279394 Type_279394, *PType_279394;

typedef struct Type_279395 Type_279395, *PType_279395;

typedef struct Type_279402 Type_279402, *PType_279402;

struct Type_279394 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct GenericInstType_279396 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279401 Type; // Generic Type
};

struct GenericInstType_279403 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279407 Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_279395 {
    struct GenericInstType_279396 ELEMENT_TYPE_GENERICINST;
};

struct Type_279402 {
    struct GenericInstType_279403 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_2058 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte GenParamCount; // Number of generic paramameters for the method
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279394 RetType;
    struct Type_279395 Param0;
    struct Type_279402 Param1;
};

struct Blob_MethodRefSig_2058 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2058 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2692 Blob_Generic_2692, *PBlob_Generic_2692;

struct Blob_Generic_2692 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_Generic_3541 Blob_Generic_3541, *PBlob_Generic_3541;

struct Blob_Generic_3541 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_657 Blob_Generic_657, *PBlob_Generic_657;

struct Blob_Generic_657 {
    byte Size; // coded integer - blob size
    byte Generic[56]; // Undefined blob contents
};

typedef struct Blob_Generic_2213 Blob_Generic_2213, *PBlob_Generic_2213;

struct Blob_Generic_2213 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_Generic_1367 Blob_Generic_1367, *PBlob_Generic_1367;

struct Blob_Generic_1367 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1193 Blob_MethodRefSig_1193, *PBlob_MethodRefSig_1193;

typedef struct MethodRefSig_1193 MethodRefSig_1193, *PMethodRefSig_1193;

typedef struct Type_278528 Type_278528, *PType_278528;

struct Type_278528 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct MethodRefSig_1193 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278528 RetType;
};

struct Blob_MethodRefSig_1193 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1193 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1373 Blob_Generic_1373, *PBlob_Generic_1373;

struct Blob_Generic_1373 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_Generic_3551 Blob_Generic_3551, *PBlob_Generic_3551;

struct Blob_Generic_3551 {
    byte Size; // coded integer - blob size
    byte Generic[29]; // Undefined blob contents
};

typedef struct Blob_Generic_2224 Blob_Generic_2224, *PBlob_Generic_2224;

struct Blob_Generic_2224 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1187 Blob_MethodRefSig_1187, *PBlob_MethodRefSig_1187;

typedef struct MethodRefSig_1187 MethodRefSig_1187, *PMethodRefSig_1187;

typedef struct Type_278522 Type_278522, *PType_278522;

typedef struct Type_278523 Type_278523, *PType_278523;

typedef struct Type_278524 Type_278524, *PType_278524;

struct Type_278522 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278523 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278524 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_1187 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278522 RetType;
    struct Type_278523 Param0;
    struct Type_278524 Param1;
};

struct Blob_MethodRefSig_1187 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1187 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_1857 Blob_FieldSig_1857, *PBlob_FieldSig_1857;

typedef struct FieldSig_1857 FieldSig_1857, *PFieldSig_1857;

typedef struct Type_279191 Type_279191, *PType_279191;

struct GenericInstType_279192 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279197 Type; // Generic Type
};

struct Type_279191 {
    struct GenericInstType_279192 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_1857 {
    byte FIELD; // Magic (0x06)
    struct Type_279191 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_1857 {
    byte Size; // coded integer - blob size
    struct FieldSig_1857 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_1180 Blob_MethodRefSig_1180, *PBlob_MethodRefSig_1180;

typedef struct MethodRefSig_1180 MethodRefSig_1180, *PMethodRefSig_1180;

typedef struct Type_278515 Type_278515, *PType_278515;

typedef struct Type_278516 Type_278516, *PType_278516;

struct Type_278515 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict7 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x34
};

struct Type_278516 {
    struct ValueType.conflict7 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1180 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278515 RetType;
    struct Type_278516 Param0;
};

struct Blob_MethodRefSig_1180 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1180 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_399 Blob_MethodDefSig_399, *PBlob_MethodDefSig_399;

typedef struct MethodDefSig_399 MethodDefSig_399, *PMethodDefSig_399;

typedef struct Type_277734 Type_277734, *PType_277734;

typedef struct Type_277735 Type_277735, *PType_277735;

typedef struct Type_277736 Type_277736, *PType_277736;

struct Type_277734 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277735 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277736 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_399 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277734 RetType;
    struct Type_277735 Param0;
    struct Type_277736 Param1;
};

struct Blob_MethodDefSig_399 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_399 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2230 Blob_Generic_2230, *PBlob_Generic_2230;

struct Blob_Generic_2230 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_1387 Blob_Generic_1387, *PBlob_Generic_1387;

struct Blob_Generic_1387 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3347 Blob_MethodRefSig_3347, *PBlob_MethodRefSig_3347;

typedef struct MethodRefSig_3347 MethodRefSig_3347, *PMethodRefSig_3347;

typedef struct Type_280682 Type_280682, *PType_280682;

typedef struct Type_280683 Type_280683, *PType_280683;

struct Type_280682 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict39 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb3
};

struct Type_280683 {
    struct ValueType.conflict39 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3347 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280682 RetType;
    struct Type_280683 Param0;
};

struct Blob_MethodRefSig_3347 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3347 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2238 Blob_Generic_2238, *PBlob_Generic_2238;

struct Blob_Generic_2238 {
    byte Size; // coded integer - blob size
    byte Generic[22]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3354 Blob_MethodRefSig_3354, *PBlob_MethodRefSig_3354;

typedef struct MethodRefSig_3354 MethodRefSig_3354, *PMethodRefSig_3354;

typedef struct Type_280689 Type_280689, *PType_280689;

struct ValueType.conflict40 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb4
};

struct Type_280689 {
    struct ValueType.conflict40 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3354 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280689 RetType;
};

struct Blob_MethodRefSig_3354 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3354 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1393 Blob_Generic_1393, *PBlob_Generic_1393;

struct Blob_Generic_1393 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_220 Blob_Generic_220, *PBlob_Generic_220;

struct Blob_Generic_220 {
    byte Size; // coded integer - blob size
    byte Generic[24]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_389 Blob_MethodDefSig_389, *PBlob_MethodDefSig_389;

typedef struct MethodDefSig_389 MethodDefSig_389, *PMethodDefSig_389;

typedef struct Type_277724 Type_277724, *PType_277724;

struct Type_277724 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_389 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277724 RetType;
};

struct Blob_MethodDefSig_389 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_389 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_1839 Blob_FieldSig_1839, *PBlob_FieldSig_1839;

typedef struct FieldSig_1839 FieldSig_1839, *PFieldSig_1839;

typedef struct Type_279173 Type_279173, *PType_279173;

struct GenericInstType_279174 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279179 Type; // Generic Type
};

struct Type_279173 {
    struct GenericInstType_279174 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_1839 {
    byte FIELD; // Magic (0x06)
    struct Type_279173 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_1839 {
    byte Size; // coded integer - blob size
    struct FieldSig_1839 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_2004 Blob_MethodRefSig_2004, *PBlob_MethodRefSig_2004;

typedef struct MethodRefSig_2004 MethodRefSig_2004, *PMethodRefSig_2004;

typedef struct Type_279339 Type_279339, *PType_279339;

typedef struct Type_279341 Type_279341, *PType_279341;

typedef struct Type_279343 Type_279343, *PType_279343;

typedef struct Type_279345 Type_279345, *PType_279345;

struct SzArray_279340 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279342 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279344 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct ValueType.conflict22 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6e
};

struct Type_279339 {
    struct SzArray_279340 ELEMENT_TYPE_SZARRAY;
};

struct Type_279341 {
    struct SzArray_279342 ELEMENT_TYPE_SZARRAY;
};

struct Type_279343 {
    struct SzArray_279344 ELEMENT_TYPE_SZARRAY;
};

struct Type_279345 {
    struct ValueType.conflict22 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2004 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279339 RetType;
    struct Type_279341 Param0;
    struct Type_279343 Param1;
    struct Type_279345 Param2;
};

struct Blob_MethodRefSig_2004 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2004 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1399 Blob_Generic_1399, *PBlob_Generic_1399;

struct Blob_Generic_1399 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3340 Blob_MethodRefSig_3340, *PBlob_MethodRefSig_3340;

typedef struct MethodRefSig_3340 MethodRefSig_3340, *PMethodRefSig_3340;

typedef struct Type_280675 Type_280675, *PType_280675;

typedef struct Type_280676 Type_280676, *PType_280676;

struct Type_280675 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280676 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3340 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280675 RetType;
    struct Type_280676 Param0;
};

struct Blob_MethodRefSig_3340 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3340 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_393 Blob_MethodDefSig_393, *PBlob_MethodDefSig_393;

typedef struct MethodDefSig_393 MethodDefSig_393, *PMethodDefSig_393;

typedef struct Type_277728 Type_277728, *PType_277728;

typedef struct Type_277730 Type_277730, *PType_277730;

struct Type_277730 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277728 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_393 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277728 RetType;
    struct Type_277730 Param0;
};

struct Blob_MethodDefSig_393 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_393 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_3581 Blob_Generic_3581, *PBlob_Generic_3581;

struct Blob_Generic_3581 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_214 Blob_Generic_214, *PBlob_Generic_214;

struct Blob_Generic_214 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_282 Blob_MethodRefSig_282, *PBlob_MethodRefSig_282;

typedef struct MethodRefSig_282 MethodRefSig_282, *PMethodRefSig_282;

typedef struct Type_277617 Type_277617, *PType_277617;

typedef struct Type_277618 Type_277618, *PType_277618;

struct Type_277617 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277618 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_282 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277617 RetType;
    struct Type_277618 Param0;
};

struct Blob_MethodRefSig_282 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_282 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3100 Blob_Generic_3100, *PBlob_Generic_3100;

struct Blob_Generic_3100 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3106 Blob_Generic_3106, *PBlob_Generic_3106;

struct Blob_Generic_3106 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1151 Blob_MethodRefSig_1151, *PBlob_MethodRefSig_1151;

typedef struct MethodRefSig_1151 MethodRefSig_1151, *PMethodRefSig_1151;

typedef struct Type_278486 Type_278486, *PType_278486;

typedef struct Type_278487 Type_278487, *PType_278487;

struct Type_278486 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278487 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_1151 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278486 RetType;
    struct Type_278487 Param0;
};

struct Blob_MethodRefSig_1151 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1151 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_384 Blob_MethodDefSig_384, *PBlob_MethodDefSig_384;

typedef struct MethodDefSig_384 MethodDefSig_384, *PMethodDefSig_384;

typedef struct Type_277719 Type_277719, *PType_277719;

typedef struct Type_277720 Type_277720, *PType_277720;

struct Type_277719 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277720 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_384 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277719 RetType;
    struct Type_277720 Param0;
};

struct Blob_MethodDefSig_384 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_384 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2261 Blob_Generic_2261, *PBlob_Generic_2261;

struct Blob_Generic_2261 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3591 Blob_Generic_3591, *PBlob_Generic_3591;

struct Blob_Generic_3591 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_203 Blob_Generic_203, *PBlob_Generic_203;

struct Blob_Generic_203 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2266 Blob_Generic_2266, *PBlob_Generic_2266;

struct Blob_Generic_2266 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_Generic_3113 Blob_Generic_3113, *PBlob_Generic_3113;

struct Blob_Generic_3113 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_208 Blob_Generic_208, *PBlob_Generic_208;

struct Blob_Generic_208 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_FieldSig_10 Blob_FieldSig_10, *PBlob_FieldSig_10;

typedef struct FieldSig_10 FieldSig_10, *PFieldSig_10;

typedef struct Type_277344 Type_277344, *PType_277344;

struct Type_277344 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct FieldSig_10 {
    byte FIELD; // Magic (0x06)
    struct Type_277344 ELEMENT_TYPE_STRING;
};

struct Blob_FieldSig_10 {
    byte Size; // coded integer - blob size
    struct FieldSig_10 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_3123 Blob_Generic_3123, *PBlob_Generic_3123;

struct Blob_Generic_3123 {
    byte Size; // coded integer - blob size
    byte Generic[17]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2455 Blob_MethodRefSig_2455, *PBlob_MethodRefSig_2455;

typedef struct MethodRefSig_2455 MethodRefSig_2455, *PMethodRefSig_2455;

typedef struct Type_279790 Type_279790, *PType_279790;

typedef struct Type_279791 Type_279791, *PType_279791;

struct Type_279790 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ELEMENT_TYPE_VAR_279792 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_279791 {
    struct ELEMENT_TYPE_VAR_279792 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_2455 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279790 RetType;
    struct Type_279791 Param0;
};

struct Blob_MethodRefSig_2455 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2455 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3788 Blob_MethodRefSig_3788, *PBlob_MethodRefSig_3788;

typedef struct MethodRefSig_3788 MethodRefSig_3788, *PMethodRefSig_3788;

typedef struct Type_281123 Type_281123, *PType_281123;

typedef struct Type_281124 Type_281124, *PType_281124;

typedef struct Type_281126 Type_281126, *PType_281126;

typedef struct Type_281127 Type_281127, *PType_281127;

struct Type_281123 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281126 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281127 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_281125 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281124 {
    struct SzArray_281125 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3788 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281123 RetType;
    struct Type_281124 Param0;
    struct Type_281126 Param1;
    struct Type_281127 Param2;
};

struct Blob_MethodRefSig_3788 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3788 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1132 Blob_MethodRefSig_1132, *PBlob_MethodRefSig_1132;

typedef struct MethodRefSig_1132 MethodRefSig_1132, *PMethodRefSig_1132;

typedef struct Type_278467 Type_278467, *PType_278467;

typedef struct Type_278468 Type_278468, *PType_278468;

struct Type_278467 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_278469 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_278468 {
    struct SzArray_278469 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_1132 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278467 RetType;
    struct Type_278468 Param0;
};

struct Blob_MethodRefSig_1132 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1132 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3796 Blob_MethodRefSig_3796, *PBlob_MethodRefSig_3796;

typedef struct MethodRefSig_3796 MethodRefSig_3796, *PMethodRefSig_3796;

typedef struct Type_281131 Type_281131, *PType_281131;

typedef struct Type_281132 Type_281132, *PType_281132;

typedef struct Type_281134 Type_281134, *PType_281134;

typedef struct Type_281135 Type_281135, *PType_281135;

struct Type_281131 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_281134 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281135 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_281133 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281132 {
    struct SzArray_281133 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3796 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281131 RetType;
    struct Type_281132 Param0;
    struct Type_281134 Param1;
    struct Type_281135 Param2;
};

struct Blob_MethodRefSig_3796 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3796 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3680 Blob_TypeSpec_3680, *PBlob_TypeSpec_3680;

struct GenericInstType_281014 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_3680 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281014 TypeSpec; // Describes a type.
};

typedef struct Blob_LocalVarSig_1972 Blob_LocalVarSig_1972, *PBlob_LocalVarSig_1972;

typedef struct LocalVarSig_1972 LocalVarSig_1972, *PLocalVarSig_1972;

typedef struct Type_279307 Type_279307, *PType_279307;

struct Type_279307 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct LocalVarSig_1972 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279307 Type;
};

struct Blob_LocalVarSig_1972 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1972 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_FieldSig_4073 Blob_FieldSig_4073, *PBlob_FieldSig_4073;

typedef struct FieldSig_4073 FieldSig_4073, *PFieldSig_4073;

typedef struct Type_281407 Type_281407, *PType_281407;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281407 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_4073 {
    byte FIELD; // Magic (0x06)
    struct Type_281407 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_4073 {
    byte Size; // coded integer - blob size
    struct FieldSig_4073 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_3779 Blob_MethodRefSig_3779, *PBlob_MethodRefSig_3779;

typedef struct MethodRefSig_3779 MethodRefSig_3779, *PMethodRefSig_3779;

typedef struct Type_281114 Type_281114, *PType_281114;

typedef struct Type_281115 Type_281115, *PType_281115;

typedef struct Type_281117 Type_281117, *PType_281117;

struct Type_281114 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281115 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281117 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3779 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281114 RetType;
    struct Type_281115 Param0;
    struct Type_281117 Param1;
};

struct Blob_MethodRefSig_3779 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3779 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2444 Blob_MethodRefSig_2444, *PBlob_MethodRefSig_2444;

typedef struct MethodRefSig_2444 MethodRefSig_2444, *PMethodRefSig_2444;

typedef struct Type_279779 Type_279779, *PType_279779;

typedef struct Type_279780 Type_279780, *PType_279780;

struct Type_279779 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct GenericInstType_279781 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_279786 Type; // Generic Type
};

struct Type_279780 {
    struct GenericInstType_279781 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_2444 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279779 RetType;
    struct Type_279780 Param0;
};

struct Blob_MethodRefSig_2444 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2444 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1121 Blob_MethodRefSig_1121, *PBlob_MethodRefSig_1121;

typedef struct MethodRefSig_1121 MethodRefSig_1121, *PMethodRefSig_1121;

typedef struct Type_278456 Type_278456, *PType_278456;

typedef struct Type_278457 Type_278457, *PType_278457;

struct Type_278456 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278457 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_1121 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278456 RetType;
    struct Type_278457 Param0;
};

struct Blob_MethodRefSig_1121 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1121 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2603 Blob_Generic_2603, *PBlob_Generic_2603;

struct Blob_Generic_2603 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3300 Blob_MethodRefSig_3300, *PBlob_MethodRefSig_3300;

typedef struct MethodRefSig_3300 MethodRefSig_3300, *PMethodRefSig_3300;

typedef struct Type_280635 Type_280635, *PType_280635;

typedef struct Type_280638 Type_280638, *PType_280638;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280635 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280638 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3300 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280635 RetType;
    struct Type_280638 Param0;
};

struct Blob_MethodRefSig_3300 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3300 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2607 Blob_Generic_2607, *PBlob_Generic_2607;

struct Blob_Generic_2607 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1586 Blob_MethodRefSig_1586, *PBlob_MethodRefSig_1586;

typedef struct MethodRefSig_1586 MethodRefSig_1586, *PMethodRefSig_1586;

typedef struct Type_278921 Type_278921, *PType_278921;

typedef struct Type_278922 Type_278922, *PType_278922;

typedef struct Type_278923 Type_278923, *PType_278923;

struct Type_278921 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278922 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278923 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_1586 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278921 RetType;
    struct Type_278922 Param0;
    struct Type_278923 Param1;
};

struct Blob_MethodRefSig_1586 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1586 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1762 Blob_Generic_1762, *PBlob_Generic_1762;

struct Blob_Generic_1762 {
    byte Size; // coded integer - blob size
    byte Generic[19]; // Undefined blob contents
};

typedef struct Blob_Generic_2613 Blob_Generic_2613, *PBlob_Generic_2613;

struct Blob_Generic_2613 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3774 Blob_MethodRefSig_3774, *PBlob_MethodRefSig_3774;

typedef struct MethodRefSig_3774 MethodRefSig_3774, *PMethodRefSig_3774;

typedef struct Type_281109 Type_281109, *PType_281109;

typedef struct Type_281110 Type_281110, *PType_281110;

struct Type_281109 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281110 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct MethodRefSig_3774 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281109 RetType;
    struct Type_281110 Param0;
};

struct Blob_MethodRefSig_3774 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3774 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3949 Blob_Generic_3949, *PBlob_Generic_3949;

struct Blob_Generic_3949 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_2618 Blob_Generic_2618, *PBlob_Generic_2618;

struct Blob_Generic_2618 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1592 Blob_MethodRefSig_1592, *PBlob_MethodRefSig_1592;

typedef struct MethodRefSig_1592 MethodRefSig_1592, *PMethodRefSig_1592;

typedef struct Type_278927 Type_278927, *PType_278927;

typedef struct Type_278928 Type_278928, *PType_278928;

typedef struct Type_278929 Type_278929, *PType_278929;

struct Type_278927 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278928 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278929 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodRefSig_1592 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278927 RetType;
    struct Type_278928 Param0;
    struct Type_278929 Param1;
};

struct Blob_MethodRefSig_1592 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1592 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_1964 Blob_LocalVarSig_1964, *PBlob_LocalVarSig_1964;

typedef struct LocalVarSig_1964 LocalVarSig_1964, *PLocalVarSig_1964;

typedef struct Type_279299 Type_279299, *PType_279299;

typedef struct Type_279300 Type_279300, *PType_279300;

struct Type_279299 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct SzArray_279301 {
    enum TypeCode TypeCode; // SzArray
    struct Class.conflict Type; // type or void
};

struct Type_279300 {
    struct SzArray_279301 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_1964 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279299 Type;
    struct Type_279300 Type;
};

struct Blob_LocalVarSig_1964 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1964 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2624 Blob_Generic_2624, *PBlob_Generic_2624;

struct Blob_Generic_2624 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2431 Blob_MethodRefSig_2431, *PBlob_MethodRefSig_2431;

typedef struct MethodRefSig_2431 MethodRefSig_2431, *PMethodRefSig_2431;

typedef struct Type_279766 Type_279766, *PType_279766;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279766 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2431 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279766 RetType;
};

struct Blob_MethodRefSig_2431 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2431 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1580 Blob_MethodRefSig_1580, *PBlob_MethodRefSig_1580;

typedef struct MethodRefSig_1580 MethodRefSig_1580, *PMethodRefSig_1580;

typedef struct Type_278915 Type_278915, *PType_278915;

typedef struct Type_278916 Type_278916, *PType_278916;

struct Type_278915 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ELEMENT_TYPE_VAR_278917 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_278916 {
    struct ELEMENT_TYPE_VAR_278917 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_1580 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278915 RetType;
    struct Type_278916 Param0;
};

struct Blob_MethodRefSig_1580 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1580 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3959 Blob_Generic_3959, *PBlob_Generic_3959;

struct Blob_Generic_3959 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_Generic_1782 Blob_Generic_1782, *PBlob_Generic_1782;

struct Blob_Generic_1782 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2417 Blob_MethodRefSig_2417, *PBlob_MethodRefSig_2417;

typedef struct MethodRefSig_2417 MethodRefSig_2417, *PMethodRefSig_2417;

typedef struct Type_279752 Type_279752, *PType_279752;

typedef struct Type_279753 Type_279753, *PType_279753;

typedef struct Type_279755 Type_279755, *PType_279755;

typedef struct Type_279756 Type_279756, *PType_279756;

struct Type_279752 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279755 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct SzArray_279754 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279757 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279753 {
    struct SzArray_279754 ELEMENT_TYPE_SZARRAY;
};

struct Type_279756 {
    struct SzArray_279757 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2417 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279752 RetType;
    struct Type_279753 Param0;
    struct Type_279755 Param1;
    struct Type_279756 Param2;
};

struct Blob_MethodRefSig_2417 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2417 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2631 Blob_Generic_2631, *PBlob_Generic_2631;

struct Blob_Generic_2631 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2898 Blob_MethodRefSig_2898, *PBlob_MethodRefSig_2898;

typedef struct MethodRefSig_2898 MethodRefSig_2898, *PMethodRefSig_2898;

typedef struct Type_280233 Type_280233, *PType_280233;

typedef struct Type_280234 Type_280234, *PType_280234;

struct Type_280233 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280234 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct MethodRefSig_2898 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280233 RetType;
    struct Type_280234 Param0;
};

struct Blob_MethodRefSig_2898 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2898 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1567 Blob_MethodRefSig_1567, *PBlob_MethodRefSig_1567;

typedef struct MethodRefSig_1567 MethodRefSig_1567, *PMethodRefSig_1567;

typedef struct Type_278902 Type_278902, *PType_278902;

typedef struct Type_278903 Type_278903, *PType_278903;

struct Type_278902 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278903 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_1567 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278902 RetType;
    struct Type_278903 Param0;
};

struct Blob_MethodRefSig_1567 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1567 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2637 Blob_Generic_2637, *PBlob_Generic_2637;

struct Blob_Generic_2637 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1572 Blob_MethodRefSig_1572, *PBlob_MethodRefSig_1572;

typedef struct MethodRefSig_1572 MethodRefSig_1572, *PMethodRefSig_1572;

typedef struct Type_278907 Type_278907, *PType_278907;

typedef struct Type_278908 Type_278908, *PType_278908;

typedef struct Type_278911 Type_278911, *PType_278911;

struct Type_278907 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278911 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278908 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1572 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278907 RetType;
    struct Type_278908 Param0;
    struct Type_278911 Param1;
};

struct Blob_MethodRefSig_1572 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1572 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1304 Blob_Generic_1304, *PBlob_Generic_1304;

struct Blob_Generic_1304 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3972 Blob_Generic_3972, *PBlob_Generic_3972;

struct Blob_Generic_3972 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1558 Blob_MethodRefSig_1558, *PBlob_MethodRefSig_1558;

typedef struct MethodRefSig_1558 MethodRefSig_1558, *PMethodRefSig_1558;

typedef struct Type_278893 Type_278893, *PType_278893;

struct Type_278893 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_1558 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278893 RetType;
};

struct Blob_MethodRefSig_1558 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1558 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2888 Blob_MethodRefSig_2888, *PBlob_MethodRefSig_2888;

typedef struct MethodRefSig_2888 MethodRefSig_2888, *PMethodRefSig_2888;

typedef struct Type_280223 Type_280223, *PType_280223;

typedef struct Type_280224 Type_280224, *PType_280224;

struct Type_280223 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280224 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct MethodRefSig_2888 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280223 RetType;
    struct Type_280224 Param0;
};

struct Blob_MethodRefSig_2888 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2888 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1795 Blob_Generic_1795, *PBlob_Generic_1795;

struct Blob_Generic_1795 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1312 Blob_Generic_1312, *PBlob_Generic_1312;

struct Blob_Generic_1312 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1799 Blob_Generic_1799, *PBlob_Generic_1799;

struct Blob_Generic_1799 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1562 Blob_MethodRefSig_1562, *PBlob_MethodRefSig_1562;

typedef struct MethodRefSig_1562 MethodRefSig_1562, *PMethodRefSig_1562;

typedef struct Type_278897 Type_278897, *PType_278897;

typedef struct Type_278898 Type_278898, *PType_278898;

struct Type_278897 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278898 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_1562 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278897 RetType;
    struct Type_278898 Param0;
};

struct Blob_MethodRefSig_1562 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1562 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2410 Blob_MethodRefSig_2410, *PBlob_MethodRefSig_2410;

typedef struct MethodRefSig_2410 MethodRefSig_2410, *PMethodRefSig_2410;

typedef struct Type_279745 Type_279745, *PType_279745;

typedef struct Type_279746 Type_279746, *PType_279746;

struct Type_279745 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279746 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2410 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279745 RetType;
    struct Type_279746 Param0;
};

struct Blob_MethodRefSig_2410 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2410 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1316 Blob_Generic_1316, *PBlob_Generic_1316;

struct Blob_Generic_1316 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2893 Blob_MethodRefSig_2893, *PBlob_MethodRefSig_2893;

typedef struct MethodRefSig_2893 MethodRefSig_2893, *PMethodRefSig_2893;

typedef struct Type_280228 Type_280228, *PType_280228;

typedef struct Type_280229 Type_280229, *PType_280229;

struct Type_280228 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct Type_280229 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_2893 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280228 RetType;
    struct Type_280229 Param0;
};

struct Blob_MethodRefSig_2893 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2893 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_1872 Blob_TypeSpec_1872, *PBlob_TypeSpec_1872;

struct GenericInstType_279206 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279211 Type; // Generic Type
};

struct Blob_TypeSpec_1872 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279206 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodRefSig_1547 Blob_MethodRefSig_1547, *PBlob_MethodRefSig_1547;

typedef struct MethodRefSig_1547 MethodRefSig_1547, *PMethodRefSig_1547;

typedef struct Type_278882 Type_278882, *PType_278882;

struct ELEMENT_TYPE_VAR_278883 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_278882 {
    struct ELEMENT_TYPE_VAR_278883 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_1547 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278882 RetType;
};

struct Blob_MethodRefSig_1547 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1547 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2877 Blob_MethodRefSig_2877, *PBlob_MethodRefSig_2877;

typedef struct MethodRefSig_2877 MethodRefSig_2877, *PMethodRefSig_2877;

typedef struct Type_280212 Type_280212, *PType_280212;

struct Type_280212 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct MethodRefSig_2877 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280212 RetType;
};

struct Blob_MethodRefSig_2877 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2877 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_1889 Blob_TypeSpec_1889, *PBlob_TypeSpec_1889;

struct GenericInstType_279223 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1889 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279223 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_2650 Blob_Generic_2650, *PBlob_Generic_2650;

struct Blob_Generic_2650 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3980 Blob_Generic_3980, *PBlob_Generic_3980;

struct Blob_Generic_3980 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2656 Blob_Generic_2656, *PBlob_Generic_2656;

struct Blob_Generic_2656 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3986 Blob_Generic_3986, *PBlob_Generic_3986;

struct Blob_Generic_3986 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2873 Blob_MethodRefSig_2873, *PBlob_MethodRefSig_2873;

typedef struct MethodRefSig_2873 MethodRefSig_2873, *PMethodRefSig_2873;

typedef struct Type_280208 Type_280208, *PType_280208;

struct Type_280208 {
    enum TypeCode ELEMENT_TYPE_U1;
};

struct MethodRefSig_2873 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280208 RetType;
};

struct Blob_MethodRefSig_2873 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2873 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1322 Blob_Generic_1322, *PBlob_Generic_1322;

struct Blob_Generic_1322 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1328 Blob_Generic_1328, *PBlob_Generic_1328;

struct Blob_Generic_1328 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_Generic_3505 Blob_Generic_3505, *PBlob_Generic_3505;

struct Blob_Generic_3505 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1552 Blob_MethodRefSig_1552, *PBlob_MethodRefSig_1552;

typedef struct MethodRefSig_1552 MethodRefSig_1552, *PMethodRefSig_1552;

typedef struct Type_278887 Type_278887, *PType_278887;

typedef struct Type_278888 Type_278888, *PType_278888;

typedef struct Type_278889 Type_278889, *PType_278889;

struct Type_278887 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278888 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct Type_278889 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct MethodRefSig_1552 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278887 RetType;
    struct Type_278888 Param0;
    struct Type_278889 Param1;
};

struct Blob_MethodRefSig_1552 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1552 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2662 Blob_Generic_2662, *PBlob_Generic_2662;

struct Blob_Generic_2662 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3716 Blob_MethodRefSig_3716, *PBlob_MethodRefSig_3716;

typedef struct MethodRefSig_3716 MethodRefSig_3716, *PMethodRefSig_3716;

typedef struct Type_281051 Type_281051, *PType_281051;

typedef struct Type_281052 Type_281052, *PType_281052;

typedef struct Type_281054 Type_281054, *PType_281054;

struct Type_281051 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ELEMENT_TYPE_VAR_281053 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_281056 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_281052 {
    struct ELEMENT_TYPE_VAR_281053 ELEMENT_TYPE_VAR;
};

struct Type_281054 {
    enum TypeCode ELEMENT_TYPE_BYREF; // By Reference
    struct ELEMENT_TYPE_VAR_281056 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_3716 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281051 RetType;
    struct Type_281052 Param0;
    struct Type_281054 Param1;
};

struct Blob_MethodRefSig_3716 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3716 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3513 Blob_Generic_3513, *PBlob_Generic_3513;

struct Blob_Generic_3513 {
    byte Size; // coded integer - blob size
    byte Generic[17]; // Undefined blob contents
};

typedef struct Blob_Generic_3995 Blob_Generic_3995, *PBlob_Generic_3995;

struct Blob_Generic_3995 {
    byte Size; // coded integer - blob size
    byte Generic[19]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1528 Blob_MethodRefSig_1528, *PBlob_MethodRefSig_1528;

typedef struct MethodRefSig_1528 MethodRefSig_1528, *PMethodRefSig_1528;

typedef struct Type_278863 Type_278863, *PType_278863;

struct GenericInstType_278864 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_278869 Type; // Generic Type
};

struct Type_278863 {
    struct GenericInstType_278864 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_1528 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278863 RetType;
};

struct Blob_MethodRefSig_1528 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1528 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2673 Blob_Generic_2673, *PBlob_Generic_2673;

struct Blob_Generic_2673 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3702 Blob_MethodRefSig_3702, *PBlob_MethodRefSig_3702;

typedef struct MethodRefSig_3702 MethodRefSig_3702, *PMethodRefSig_3702;

typedef struct Type_281037 Type_281037, *PType_281037;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281037 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3702 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281037 RetType;
};

struct Blob_MethodRefSig_3702 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3702 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1340 Blob_Generic_1340, *PBlob_Generic_1340;

struct Blob_Generic_1340 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1347 Blob_Generic_1347, *PBlob_Generic_1347;

struct Blob_Generic_1347 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2679 Blob_Generic_2679, *PBlob_Generic_2679;

struct Blob_Generic_2679 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_Generic_3093 Blob_Generic_3093, *PBlob_Generic_3093;

struct Blob_Generic_3093 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct CustomAttrib_4223 CustomAttrib_4223, *PCustomAttrib_4223;

struct CustomAttrib_4223 {
    word PROLOG; // Magic (0x0001)
    dword FixedArg_0; // Elem (ELEMENT_TYPE_I4)
    word NumNamed; // Number of NamedArgs to follow
};

typedef struct Blob_MethodRefSig_2969 Blob_MethodRefSig_2969, *PBlob_MethodRefSig_2969;

typedef struct MethodRefSig_2969 MethodRefSig_2969, *PMethodRefSig_2969;

typedef struct Type_280304 Type_280304, *PType_280304;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280304 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2969 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280304 RetType;
};

struct Blob_MethodRefSig_2969 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2969 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1636 Blob_MethodRefSig_1636, *PBlob_MethodRefSig_1636;

typedef struct MethodRefSig_1636 MethodRefSig_1636, *PMethodRefSig_1636;

typedef struct Type_278971 Type_278971, *PType_278971;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278971 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1636 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278971 RetType;
};

struct Blob_MethodRefSig_1636 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1636 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2963 Blob_MethodRefSig_2963, *PBlob_MethodRefSig_2963;

typedef struct MethodRefSig_2963 MethodRefSig_2963, *PMethodRefSig_2963;

typedef struct Type_280298 Type_280298, *PType_280298;

typedef struct Type_280299 Type_280299, *PType_280299;

typedef struct Type_280300 Type_280300, *PType_280300;

struct Type_280298 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280299 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280300 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_2963 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280298 RetType;
    struct Type_280299 Param0;
    struct Type_280300 Param1;
};

struct Blob_MethodRefSig_2963 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2963 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_367 Blob_FieldSig_367, *PBlob_FieldSig_367;

typedef struct FieldSig_367 FieldSig_367, *PFieldSig_367;

typedef struct Type_277701 Type_277701, *PType_277701;

struct SzArray_277702 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277701 {
    struct SzArray_277702 ELEMENT_TYPE_SZARRAY;
};

struct FieldSig_367 {
    byte FIELD; // Magic (0x06)
    struct Type_277701 ELEMENT_TYPE_SZARRAY;
};

struct Blob_FieldSig_367 {
    byte Size; // coded integer - blob size
    struct FieldSig_367 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_363 Blob_FieldSig_363, *PBlob_FieldSig_363;

typedef struct FieldSig_363 FieldSig_363, *PFieldSig_363;

typedef struct Type_277697 Type_277697, *PType_277697;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277697 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_363 {
    byte FIELD; // Magic (0x06)
    struct Type_277697 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_363 {
    byte Size; // coded integer - blob size
    struct FieldSig_363 FieldSig; // Type information for Field
};

typedef struct Blob_PropertySig_957 Blob_PropertySig_957, *PBlob_PropertySig_957;

typedef struct PropertySig_957 PropertySig_957, *PPropertySig_957;

typedef struct Type_278292 Type_278292, *PType_278292;

struct Type_278292 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct PropertySig_957 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_278292 RetType; // Return type
};

struct Blob_PropertySig_957 {
    byte Size; // coded integer - blob size
    struct PropertySig_957 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct CustomAttrib_4232 CustomAttrib_4232, *PCustomAttrib_4232;

struct CustomAttrib_4232 {
    word PROLOG; // Magic (0x0001)
    word NumNamed; // Number of NamedArgs to follow
    byte FieldOrProp; // PROPERTY
    byte FieldOrPropType; // ELEMENT_TYPE_BOOLEAN
    byte PackedLen;
    char FieldOrPropName[23];
};

typedef struct Blob_MethodDefSig_733 Blob_MethodDefSig_733, *PBlob_MethodDefSig_733;

typedef struct MethodDefSig_733 MethodDefSig_733, *PMethodDefSig_733;

typedef struct Type_278068 Type_278068, *PType_278068;

typedef struct Type_278070 Type_278070, *PType_278070;

typedef struct Type_278071 Type_278071, *PType_278071;

typedef struct Type_278073 Type_278073, *PType_278073;

struct Type_278070 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_278073 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

struct Type_278068 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278071 {
    struct ValueType.conflict2 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_733 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278068 RetType;
    struct Type_278070 Param0;
    struct Type_278071 Param1;
    struct Type_278073 Param2;
};

struct Blob_MethodDefSig_733 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_733 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2881 Blob_LocalVarSig_2881, *PBlob_LocalVarSig_2881;

typedef struct LocalVarSig_2881 LocalVarSig_2881, *PLocalVarSig_2881;

typedef struct Type_280216 Type_280216, *PType_280216;

typedef struct Type_280217 Type_280217, *PType_280217;

typedef struct Type_280218 Type_280218, *PType_280218;

struct Type_280216 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280217 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280218 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_2881 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280216 Type;
    struct Type_280217 Type;
    struct Type_280218 Type;
};

struct Blob_LocalVarSig_2881 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2881 LocalVarSig; // Contains signature for function locals
};

typedef struct CustomAttrib_4208 CustomAttrib_4208, *PCustomAttrib_4208;

struct CustomAttrib_4208 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[9];
    word NumNamed; // Number of NamedArgs to follow
};

typedef struct Blob_MethodDefSig_727 Blob_MethodDefSig_727, *PBlob_MethodDefSig_727;

typedef struct MethodDefSig_727 MethodDefSig_727, *PMethodDefSig_727;

typedef struct Type_278062 Type_278062, *PType_278062;

typedef struct Type_278064 Type_278064, *PType_278064;

struct Type_278064 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278062 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_727 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278062 RetType;
    struct Type_278064 Param0;
};

struct Blob_MethodDefSig_727 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_727 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1291 Blob_MethodDefSig_1291, *PBlob_MethodDefSig_1291;

typedef struct MethodDefSig_1291 MethodDefSig_1291, *PMethodDefSig_1291;

typedef struct Type_278626 Type_278626, *PType_278626;

typedef struct Type_278627 Type_278627, *PType_278627;

typedef struct Type_278628 Type_278628, *PType_278628;

struct Type_278626 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278627 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct Type_278628 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodDefSig_1291 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278626 RetType;
    struct Type_278627 Param0;
    struct Type_278628 Param1;
};

struct Blob_MethodDefSig_1291 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1291 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_2939 Blob_MethodRefSig_2939, *PBlob_MethodRefSig_2939;

typedef struct MethodRefSig_2939 MethodRefSig_2939, *PMethodRefSig_2939;

typedef struct Type_280274 Type_280274, *PType_280274;

typedef struct Type_280275 Type_280275, *PType_280275;

struct Type_280274 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280275 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2939 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280274 RetType;
    struct Type_280275 Param0;
};

struct Blob_MethodRefSig_2939 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2939 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1700 Blob_Generic_1700, *PBlob_Generic_1700;

struct Blob_Generic_1700 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1707 Blob_Generic_1707, *PBlob_Generic_1707;

struct Blob_Generic_1707 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3725 Blob_LocalVarSig_3725, *PBlob_LocalVarSig_3725;

typedef struct LocalVarSig_3725 LocalVarSig_3725, *PLocalVarSig_3725;

typedef struct Type_281060 Type_281060, *PType_281060;

typedef struct Type_281063 Type_281063, *PType_281063;

typedef struct Type_281064 Type_281064, *PType_281064;

typedef struct Type_281065 Type_281065, *PType_281065;

typedef struct Type_281066 Type_281066, *PType_281066;

typedef struct Type_281069 Type_281069, *PType_281069;

typedef struct Type_281072 Type_281072, *PType_281072;

typedef struct Type_281075 Type_281075, *PType_281075;

typedef struct Type_281077 Type_281077, *PType_281077;

typedef struct Type_281080 Type_281080, *PType_281080;

typedef struct Type_281081 Type_281081, *PType_281081;

typedef struct Type_281088 Type_281088, *PType_281088;

typedef struct Type_281089 Type_281089, *PType_281089;

typedef struct Type_281090 Type_281090, *PType_281090;

typedef struct Type_281091 Type_281091, *PType_281091;

typedef struct Type_281093 Type_281093, *PType_281093;

typedef struct Type_281094 Type_281094, *PType_281094;

typedef struct Type_281096 Type_281096, *PType_281096;

struct Type_281063 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281064 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281065 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281080 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281088 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281089 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281090 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281093 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_281082 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct SzArray_281095 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281060 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281066 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281072 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281077 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281069 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct Type_281096 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct Type_281075 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281091 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281081 {
    struct GenericInstType_281082 ELEMENT_TYPE_GENERICINST;
};

struct Type_281094 {
    struct SzArray_281095 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3725 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281060 Type;
    struct Type_281063 Type;
    struct Type_281064 Type;
    struct Type_281065 Type;
    struct Type_281066 Type;
    struct Type_281069 Type;
    struct Type_281072 Type;
    struct Type_281075 Type;
    struct Type_281077 Type;
    struct Type_281080 Type;
    struct Type_281081 Type;
    struct Type_281088 Type;
    struct Type_281089 Type;
    struct Type_281090 Type;
    struct Type_281091 Type;
    struct Type_281093 Type;
    struct Type_281094 Type;
    struct Type_281096 Type;
};

struct Blob_LocalVarSig_3725 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3725 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1714 Blob_Generic_1714, *PBlob_Generic_1714;

struct Blob_Generic_1714 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_CustomAttrib_751 Blob_CustomAttrib_751, *PBlob_CustomAttrib_751;

typedef struct CustomAttrib_751 CustomAttrib_751, *PCustomAttrib_751;

struct CustomAttrib_751 {
    word PROLOG; // Magic (0x0001)
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_751 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_751 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_LocalVarSig_2865 Blob_LocalVarSig_2865, *PBlob_LocalVarSig_2865;

typedef struct LocalVarSig_2865 LocalVarSig_2865, *PLocalVarSig_2865;

typedef struct Type_280200 Type_280200, *PType_280200;

typedef struct Type_280202 Type_280202, *PType_280202;

typedef struct Type_280204 Type_280204, *PType_280204;

struct Type_280204 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280200 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280202 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2865 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280200 Type;
    struct Type_280202 Type;
    struct Type_280204 Type;
};

struct Blob_LocalVarSig_2865 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2865 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1723 Blob_Generic_1723, *PBlob_Generic_1723;

struct Blob_Generic_1723 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_MethodSpecSig_2468 Blob_MethodSpecSig_2468, *PBlob_MethodSpecSig_2468;

typedef struct MethodSpecSig_2468 MethodSpecSig_2468, *PMethodSpecSig_2468;

struct MethodSpecSig_2468 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    enum TypeCode Type0;
};

struct Blob_MethodSpecSig_2468 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2468 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_LocalVarSig_1990 Blob_LocalVarSig_1990, *PBlob_LocalVarSig_1990;

typedef struct LocalVarSig_1990 LocalVarSig_1990, *PLocalVarSig_1990;

typedef struct Type_279325 Type_279325, *PType_279325;

typedef struct Type_279326 Type_279326, *PType_279326;

typedef struct Type_279327 Type_279327, *PType_279327;

typedef struct Type_279329 Type_279329, *PType_279329;

struct Type_279325 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279326 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279329 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279327 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_1990 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279325 Type;
    struct Type_279326 Type;
    struct Type_279327 Type;
    struct Type_279329 Type;
};

struct Blob_LocalVarSig_1990 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1990 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_2903 Blob_MethodRefSig_2903, *PBlob_MethodRefSig_2903;

typedef struct MethodRefSig_2903 MethodRefSig_2903, *PMethodRefSig_2903;

typedef struct Type_280238 Type_280238, *PType_280238;

typedef struct Type_280239 Type_280239, *PType_280239;

struct Type_280238 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280239 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2903 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280238 RetType;
    struct Type_280239 Param0;
};

struct Blob_MethodRefSig_2903 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2903 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1733 Blob_Generic_1733, *PBlob_Generic_1733;

struct Blob_Generic_1733 {
    byte Size; // coded integer - blob size
    byte Generic[28]; // Undefined blob contents
};

typedef struct Blob_Generic_3911 Blob_Generic_3911, *PBlob_Generic_3911;

struct Blob_Generic_3911 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3916 Blob_Generic_3916, *PBlob_Generic_3916;

struct Blob_Generic_3916 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_FieldSig_786 Blob_FieldSig_786, *PBlob_FieldSig_786;

typedef struct FieldSig_786 FieldSig_786, *PFieldSig_786;

typedef struct Type_278120 Type_278120, *PType_278120;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278120 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_786 {
    byte FIELD; // Magic (0x06)
    struct Type_278120 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_786 {
    byte Size; // coded integer - blob size
    struct FieldSig_786 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_782 Blob_FieldSig_782, *PBlob_FieldSig_782;

typedef struct FieldSig_782 FieldSig_782, *PFieldSig_782;

typedef struct Type_278116 Type_278116, *PType_278116;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278116 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_782 {
    byte FIELD; // Magic (0x06)
    struct Type_278116 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_782 {
    byte Size; // coded integer - blob size
    struct FieldSig_782 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_2830 Blob_LocalVarSig_2830, *PBlob_LocalVarSig_2830;

typedef struct LocalVarSig_2830 LocalVarSig_2830, *PLocalVarSig_2830;

typedef struct Type_280165 Type_280165, *PType_280165;

typedef struct Type_280168 Type_280168, *PType_280168;

typedef struct Type_280169 Type_280169, *PType_280169;

typedef struct Type_280170 Type_280170, *PType_280170;

typedef struct Type_280172 Type_280172, *PType_280172;

typedef struct Type_280174 Type_280174, *PType_280174;

typedef struct Type_280177 Type_280177, *PType_280177;

typedef struct Type_280180 Type_280180, *PType_280180;

typedef struct Type_280181 Type_280181, *PType_280181;

typedef struct Type_280183 Type_280183, *PType_280183;

typedef struct Type_280184 Type_280184, *PType_280184;

typedef struct Type_280187 Type_280187, *PType_280187;

typedef struct Type_280190 Type_280190, *PType_280190;

typedef struct Type_280193 Type_280193, *PType_280193;

typedef struct Type_280196 Type_280196, *PType_280196;

struct Type_280168 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280169 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280180 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_280183 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280196 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280185 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct SzArray_280191 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct SzArray_280194 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_280165 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280174 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280177 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280170 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280172 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280181 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280184 {
    struct SzArray_280185 ELEMENT_TYPE_SZARRAY;
};

struct Type_280187 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280190 {
    struct SzArray_280191 ELEMENT_TYPE_SZARRAY;
};

struct Type_280193 {
    struct SzArray_280194 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2830 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280165 Type;
    struct Type_280168 Type;
    struct Type_280169 Type;
    struct Type_280170 Type;
    struct Type_280172 Type;
    struct Type_280174 Type;
    struct Type_280177 Type;
    struct Type_280180 Type;
    struct Type_280181 Type;
    struct Type_280183 Type;
    struct Type_280184 Type;
    struct Type_280187 Type;
    struct Type_280190 Type;
    struct Type_280193 Type;
    struct Type_280196 Type;
};

struct Blob_LocalVarSig_2830 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2830 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_3922 Blob_Generic_3922, *PBlob_Generic_3922;

struct Blob_Generic_3922 {
    byte Size; // coded integer - blob size
    byte Generic[26]; // Undefined blob contents
};

typedef struct Blob_FieldSig_796 Blob_FieldSig_796, *PBlob_FieldSig_796;

typedef struct FieldSig_796 FieldSig_796, *PFieldSig_796;

typedef struct Type_278130 Type_278130, *PType_278130;

typedef struct CustomMod CustomMod, *PCustomMod;

struct CustomMod {
    enum TypeCode ELEMENT_TYPE_CMOD_REQD;
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x15
};

struct Type_278130 {
    struct CustomMod CustomMod;
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct FieldSig_796 {
    byte FIELD; // Magic (0x06)
    struct Type_278130 ELEMENT_TYPE_BOOLEAN;
};

struct Blob_FieldSig_796 {
    byte Size; // coded integer - blob size
    struct FieldSig_796 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_793 Blob_FieldSig_793, *PBlob_FieldSig_793;

typedef struct FieldSig_793 FieldSig_793, *PFieldSig_793;

typedef struct Type_278127 Type_278127, *PType_278127;

struct Type_278127 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct FieldSig_793 {
    byte FIELD; // Magic (0x06)
    struct Type_278127 ELEMENT_TYPE_BOOLEAN;
};

struct Blob_FieldSig_793 {
    byte Size; // coded integer - blob size
    struct FieldSig_793 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_790 Blob_FieldSig_790, *PBlob_FieldSig_790;

typedef struct FieldSig_790 FieldSig_790, *PFieldSig_790;

typedef struct Type_278124 Type_278124, *PType_278124;

struct Type_278124 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct FieldSig_790 {
    byte FIELD; // Magic (0x06)
    struct Type_278124 ELEMENT_TYPE_R4;
};

struct Blob_FieldSig_790 {
    byte Size; // coded integer - blob size
    struct FieldSig_790 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1176 Blob_LocalVarSig_1176, *PBlob_LocalVarSig_1176;

typedef struct LocalVarSig_1176 LocalVarSig_1176, *PLocalVarSig_1176;

typedef struct Type_278511 Type_278511, *PType_278511;

struct Type_278511 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct LocalVarSig_1176 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278511 Type;
};

struct Blob_LocalVarSig_1176 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1176 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2164 Blob_Generic_2164, *PBlob_Generic_2164;

struct Blob_Generic_2164 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3492 Blob_Generic_3492, *PBlob_Generic_3492;

struct Blob_Generic_3492 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2168 Blob_Generic_2168, *PBlob_Generic_2168;

struct Blob_Generic_2168 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_Generic_3497 Blob_Generic_3497, *PBlob_Generic_3497;

struct Blob_Generic_3497 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3017 Blob_Generic_3017, *PBlob_Generic_3017;

struct Blob_Generic_3017 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3025 Blob_Generic_3025, *PBlob_Generic_3025;

struct Blob_Generic_3025 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodSpecSig_2426 Blob_MethodSpecSig_2426, *PBlob_MethodSpecSig_2426;

typedef struct MethodSpecSig_2426 MethodSpecSig_2426, *PMethodSpecSig_2426;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct MethodSpecSig_2426 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    struct Class Type0;
};

struct Blob_MethodSpecSig_2426 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2426 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_Generic_2180 Blob_Generic_2180, *PBlob_Generic_2180;

struct Blob_Generic_2180 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3031 Blob_Generic_3031, *PBlob_Generic_3031;

struct Blob_Generic_3031 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_245 Blob_Generic_245, *PBlob_Generic_245;

struct Blob_Generic_245 {
    byte Size; // coded integer - blob size
    byte Generic[24]; // Undefined blob contents
};

typedef struct Blob_Generic_2187 Blob_Generic_2187, *PBlob_Generic_2187;

struct Blob_Generic_2187 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3038 Blob_Generic_3038, *PBlob_Generic_3038;

struct Blob_Generic_3038 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2472 Blob_LocalVarSig_2472, *PBlob_LocalVarSig_2472;

typedef struct LocalVarSig_2472 LocalVarSig_2472, *PLocalVarSig_2472;

typedef struct Type_279807 Type_279807, *PType_279807;

typedef struct Type_279809 Type_279809, *PType_279809;

typedef struct Type_279811 Type_279811, *PType_279811;

typedef struct Type_279814 Type_279814, *PType_279814;

typedef struct Type_279820 Type_279820, *PType_279820;

typedef struct Type_279822 Type_279822, *PType_279822;

typedef struct Type_279824 Type_279824, *PType_279824;

typedef struct Type_279826 Type_279826, *PType_279826;

typedef struct Type_279827 Type_279827, *PType_279827;

typedef struct Type_279830 Type_279830, *PType_279830;

struct Type_279826 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279830 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279810 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_279815 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct SzArray_279828 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_279807 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279820 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279822 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279824 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279809 {
    struct SzArray_279810 ELEMENT_TYPE_SZARRAY;
};

struct Type_279811 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279814 {
    struct GenericInstType_279815 ELEMENT_TYPE_GENERICINST;
};

struct Type_279827 {
    struct SzArray_279828 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2472 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279807 Type;
    struct Type_279809 Type;
    struct Type_279811 Type;
    struct Type_279814 Type;
    struct Type_279820 Type;
    struct Type_279822 Type;
    struct Type_279824 Type;
    struct Type_279826 Type;
    struct Type_279827 Type;
    struct Type_279830 Type;
};

struct Blob_LocalVarSig_2472 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2472 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2191 Blob_Generic_2191, *PBlob_Generic_2191;

struct Blob_Generic_2191 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2197 Blob_Generic_2197, *PBlob_Generic_2197;

struct Blob_Generic_2197 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_Generic_3045 Blob_Generic_3045, *PBlob_Generic_3045;

struct Blob_Generic_3045 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodSpecSig_2405 Blob_MethodSpecSig_2405, *PBlob_MethodSpecSig_2405;

typedef struct MethodSpecSig_2405 MethodSpecSig_2405, *PMethodSpecSig_2405;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct MethodSpecSig_2405 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    struct Class Type0;
};

struct Blob_MethodSpecSig_2405 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2405 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_Generic_3051 Blob_Generic_3051, *PBlob_Generic_3051;

struct Blob_Generic_3051 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_FieldSig_1795 Blob_FieldSig_1795, *PBlob_FieldSig_1795;

typedef struct FieldSig_1795 FieldSig_1795, *PFieldSig_1795;

typedef struct Type_279129 Type_279129, *PType_279129;

struct ELEMENT_TYPE_VAR_279130 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_279129 {
    struct ELEMENT_TYPE_VAR_279130 ELEMENT_TYPE_VAR;
};

struct FieldSig_1795 {
    byte FIELD; // Magic (0x06)
    struct Type_279129 ELEMENT_TYPE_VAR;
};

struct Blob_FieldSig_1795 {
    byte Size; // coded integer - blob size
    struct FieldSig_1795 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_2094 Blob_MethodRefSig_2094, *PBlob_MethodRefSig_2094;

typedef struct MethodRefSig_2094 MethodRefSig_2094, *PMethodRefSig_2094;

typedef struct Type_279429 Type_279429, *PType_279429;

typedef struct Type_279430 Type_279430, *PType_279430;

struct Type_279429 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict23 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x71
};

struct Type_279430 {
    struct ValueType.conflict23 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2094 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279429 RetType;
    struct Type_279430 Param0;
};

struct Blob_MethodRefSig_2094 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2094 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_294 Blob_Generic_294, *PBlob_Generic_294;

struct Blob_Generic_294 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_3061 Blob_Generic_3061, *PBlob_Generic_3061;

struct Blob_Generic_3061 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_297 Blob_Generic_297, *PBlob_Generic_297;

struct Blob_Generic_297 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2088 Blob_MethodRefSig_2088, *PBlob_MethodRefSig_2088;

typedef struct MethodRefSig_2088 MethodRefSig_2088, *PMethodRefSig_2088;

typedef struct Type_279423 Type_279423, *PType_279423;

struct ValueType.conflict23 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x71
};

struct Type_279423 {
    struct ValueType.conflict23 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2088 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279423 RetType;
};

struct Blob_MethodRefSig_2088 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2088 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_3308 Blob_LocalVarSig_3308, *PBlob_LocalVarSig_3308;

typedef struct LocalVarSig_3308 LocalVarSig_3308, *PLocalVarSig_3308;

typedef struct Type_280643 Type_280643, *PType_280643;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280643 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3308 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280643 Type;
};

struct Blob_LocalVarSig_3308 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3308 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_282 Blob_Generic_282, *PBlob_Generic_282;

struct Blob_Generic_282 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3071 Blob_Generic_3071, *PBlob_Generic_3071;

struct Blob_Generic_3071 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_287 Blob_Generic_287, *PBlob_Generic_287;

struct Blob_Generic_287 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1598 Blob_LocalVarSig_1598, *PBlob_LocalVarSig_1598;

typedef struct LocalVarSig_1598 LocalVarSig_1598, *PLocalVarSig_1598;

typedef struct Type_278933 Type_278933, *PType_278933;

typedef struct Type_278934 Type_278934, *PType_278934;

typedef struct Type_278935 Type_278935, *PType_278935;

typedef struct Type_278936 Type_278936, *PType_278936;

typedef struct Type_278939 Type_278939, *PType_278939;

typedef struct Type_278942 Type_278942, *PType_278942;

typedef struct Type_278943 Type_278943, *PType_278943;

typedef struct Type_278944 Type_278944, *PType_278944;

typedef struct Type_278945 Type_278945, *PType_278945;

typedef struct Type_278946 Type_278946, *PType_278946;

typedef struct Type_278947 Type_278947, *PType_278947;

typedef struct Type_278950 Type_278950, *PType_278950;

struct Type_278933 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278934 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278935 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278942 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278943 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278944 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278945 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278946 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict13 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4e
};

struct GenericInstType_278951 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Type_278936 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278939 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278947 {
    struct ValueType.conflict13 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278950 {
    struct GenericInstType_278951 ELEMENT_TYPE_GENERICINST;
};

struct LocalVarSig_1598 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278933 Type;
    struct Type_278934 Type;
    struct Type_278935 Type;
    struct Type_278936 Type;
    struct Type_278939 Type;
    struct Type_278942 Type;
    struct Type_278943 Type;
    struct Type_278944 Type;
    struct Type_278945 Type;
    struct Type_278946 Type;
    struct Type_278947 Type;
    struct Type_278950 Type;
};

struct Blob_LocalVarSig_1598 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1598 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_3079 Blob_Generic_3079, *PBlob_Generic_3079;

struct Blob_Generic_3079 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_FieldSig_380 Blob_FieldSig_380, *PBlob_FieldSig_380;

typedef struct FieldSig_380 FieldSig_380, *PFieldSig_380;

typedef struct Type_277714 Type_277714, *PType_277714;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277714 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_380 {
    byte FIELD; // Magic (0x06)
    struct Type_277714 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_380 {
    byte Size; // coded integer - blob size
    struct FieldSig_380 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_270 Blob_Generic_270, *PBlob_Generic_270;

struct Blob_Generic_270 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3396 Blob_MethodRefSig_3396, *PBlob_MethodRefSig_3396;

typedef struct MethodRefSig_3396 MethodRefSig_3396, *PMethodRefSig_3396;

typedef struct Type_280731 Type_280731, *PType_280731;

typedef struct Type_280732 Type_280732, *PType_280732;

typedef struct Type_280735 Type_280735, *PType_280735;

struct Type_280731 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280735 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict41 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb5
};

struct Type_280732 {
    struct ValueType.conflict41 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3396 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280731 RetType;
    struct Type_280732 Param0;
    struct Type_280735 Param1;
};

struct Blob_MethodRefSig_3396 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3396 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_3767 Blob_LocalVarSig_3767, *PBlob_LocalVarSig_3767;

typedef struct LocalVarSig_3767 LocalVarSig_3767, *PLocalVarSig_3767;

typedef struct Type_281102 Type_281102, *PType_281102;

typedef struct Type_281104 Type_281104, *PType_281104;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281102 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281104 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3767 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281102 Type;
    struct Type_281104 Type;
};

struct Blob_LocalVarSig_3767 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3767 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_540 Blob_Generic_540, *PBlob_Generic_540;

struct Blob_Generic_540 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3895 Blob_Generic_3895, *PBlob_Generic_3895;

struct Blob_Generic_3895 {
    byte Size; // coded integer - blob size
    byte Generic[15]; // Undefined blob contents
};

typedef struct Blob_Generic_2564 Blob_Generic_2564, *PBlob_Generic_2564;

struct Blob_Generic_2564 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_545 Blob_Generic_545, *PBlob_Generic_545;

struct Blob_Generic_545 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1235 Blob_Generic_1235, *PBlob_Generic_1235;

struct Blob_Generic_1235 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_Generic_3416 Blob_Generic_3416, *PBlob_Generic_3416;

struct Blob_Generic_3416 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_1399 Blob_TypeSpec_1399, *PBlob_TypeSpec_1399;

struct GenericInstType_278733 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1399 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278733 TypeSpec; // Describes a type.
};

typedef struct Blob_TypeSpec_1393 Blob_TypeSpec_1393, *PBlob_TypeSpec_1393;

struct GenericInstType_278727 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1393 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278727 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_2574 Blob_Generic_2574, *PBlob_Generic_2574;

struct Blob_Generic_2574 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_532 Blob_Generic_532, *PBlob_Generic_532;

struct Blob_Generic_532 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_536 Blob_Generic_536, *PBlob_Generic_536;

struct Blob_Generic_536 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3425 Blob_Generic_3425, *PBlob_Generic_3425;

struct Blob_Generic_3425 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1250 Blob_Generic_1250, *PBlob_Generic_1250;

struct Blob_Generic_1250 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_Generic_2581 Blob_Generic_2581, *PBlob_Generic_2581;

struct Blob_Generic_2581 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2101 Blob_Generic_2101, *PBlob_Generic_2101;

struct Blob_Generic_2101 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_520 Blob_Generic_520, *PBlob_Generic_520;

struct Blob_Generic_520 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3431 Blob_Generic_3431, *PBlob_Generic_3431;

struct Blob_Generic_3431 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1259 Blob_Generic_1259, *PBlob_Generic_1259;

struct Blob_Generic_1259 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_524 Blob_Generic_524, *PBlob_Generic_524;

struct Blob_Generic_524 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2588 Blob_Generic_2588, *PBlob_Generic_2588;

struct Blob_Generic_2588 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2082 Blob_LocalVarSig_2082, *PBlob_LocalVarSig_2082;

typedef struct LocalVarSig_2082 LocalVarSig_2082, *PLocalVarSig_2082;

typedef struct Type_279417 Type_279417, *PType_279417;

typedef struct Type_279419 Type_279419, *PType_279419;

struct Type_279419 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279417 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2082 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279417 Type;
    struct Type_279419 Type;
};

struct Blob_LocalVarSig_2082 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2082 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_528 Blob_Generic_528, *PBlob_Generic_528;

struct Blob_Generic_528 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2107 Blob_Generic_2107, *PBlob_Generic_2107;

struct Blob_Generic_2107 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3438 Blob_Generic_3438, *PBlob_Generic_3438;

struct Blob_Generic_3438 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2398 Blob_MethodRefSig_2398, *PBlob_MethodRefSig_2398;

typedef struct MethodRefSig_2398 MethodRefSig_2398, *PMethodRefSig_2398;

typedef struct Type_279734 Type_279734, *PType_279734;

typedef struct Type_279736 Type_279736, *PType_279736;

struct Type_279736 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ELEMENT_TYPE_MVAR_279735 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct Type_279734 {
    struct ELEMENT_TYPE_MVAR_279735 ELEMENT_TYPE_MVAR;
};

struct MethodRefSig_2398 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte GenParamCount; // Number of generic paramameters for the method
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279734 RetType;
    struct Type_279736 Param0;
};

struct Blob_MethodRefSig_2398 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2398 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2392 Blob_MethodRefSig_2392, *PBlob_MethodRefSig_2392;

typedef struct MethodRefSig_2392 MethodRefSig_2392, *PMethodRefSig_2392;

typedef struct Type_279727 Type_279727, *PType_279727;

typedef struct Type_279728 Type_279728, *PType_279728;

struct Type_279727 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_279729 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279728 {
    struct SzArray_279729 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2392 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279727 RetType;
    struct Type_279728 Param0;
};

struct Blob_MethodRefSig_2392 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2392 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_991 Blob_Generic_991, *PBlob_Generic_991;

struct Blob_Generic_991 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2596 Blob_Generic_2596, *PBlob_Generic_2596;

struct Blob_Generic_2596 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2113 Blob_Generic_2113, *PBlob_Generic_2113;

struct Blob_Generic_2113 {
    byte Size; // coded integer - blob size
    byte Generic[25]; // Undefined blob contents
};

typedef struct Blob_Generic_1264 Blob_Generic_1264, *PBlob_Generic_1264;

struct Blob_Generic_1264 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_Generic_513 Blob_Generic_513, *PBlob_Generic_513;

struct Blob_Generic_513 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_997 Blob_Generic_997, *PBlob_Generic_997;

struct Blob_Generic_997 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3449 Blob_Generic_3449, *PBlob_Generic_3449;

struct Blob_Generic_3449 {
    byte Size; // coded integer - blob size
    byte Generic[15]; // Undefined blob contents
};

typedef struct Blob_Generic_581 Blob_Generic_581, *PBlob_Generic_581;

struct Blob_Generic_581 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1277 Blob_Generic_1277, *PBlob_Generic_1277;

struct Blob_Generic_1277 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_585 Blob_Generic_585, *PBlob_Generic_585;

struct Blob_Generic_585 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_497 Blob_MethodDefSig_497, *PBlob_MethodDefSig_497;

typedef struct MethodDefSig_497 MethodDefSig_497, *PMethodDefSig_497;

typedef struct Type_277832 Type_277832, *PType_277832;

typedef struct Type_277833 Type_277833, *PType_277833;

struct Type_277832 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_277833 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_497 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277832 RetType;
    struct Type_277833 Param0;
};

struct Blob_MethodDefSig_497 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_497 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_572 Blob_Generic_572, *PBlob_Generic_572;

struct Blob_Generic_572 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1282 Blob_Generic_1282, *PBlob_Generic_1282;

struct Blob_Generic_1282 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3387 Blob_LocalVarSig_3387, *PBlob_LocalVarSig_3387;

typedef struct LocalVarSig_3387 LocalVarSig_3387, *PLocalVarSig_3387;

typedef struct Type_280722 Type_280722, *PType_280722;

typedef struct Type_280724 Type_280724, *PType_280724;

typedef struct Type_280726 Type_280726, *PType_280726;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280722 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280724 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280726 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3387 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280722 Type;
    struct Type_280724 Type;
    struct Type_280726 Type;
};

struct Blob_LocalVarSig_3387 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3387 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_577 Blob_Generic_577, *PBlob_Generic_577;

struct Blob_Generic_577 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1287 Blob_Generic_1287, *PBlob_Generic_1287;

struct Blob_Generic_1287 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3465 Blob_Generic_3465, *PBlob_Generic_3465;

struct Blob_Generic_3465 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2139 Blob_Generic_2139, *PBlob_Generic_2139;

struct Blob_Generic_2139 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3203 Blob_MethodRefSig_3203, *PBlob_MethodRefSig_3203;

typedef struct MethodRefSig_3203 MethodRefSig_3203, *PMethodRefSig_3203;

typedef struct Type_280538 Type_280538, *PType_280538;

typedef struct Type_280540 Type_280540, *PType_280540;

typedef struct Type_280543 Type_280543, *PType_280543;

typedef struct Type_280544 Type_280544, *PType_280544;

typedef struct Type_280545 Type_280545, *PType_280545;

typedef struct Type_280548 Type_280548, *PType_280548;

typedef struct Type_280551 Type_280551, *PType_280551;

struct Type_280543 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_280544 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict8 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x39
};

struct ValueType.conflict9 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x3a
};

struct ValueType.conflict38 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb0
};

struct Type_280538 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280540 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280545 {
    struct ValueType.conflict8 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280548 {
    struct ValueType.conflict9 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280551 {
    struct ValueType.conflict38 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3203 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280538 RetType;
    struct Type_280540 Param0;
    struct Type_280543 Param1;
    struct Type_280544 Param2;
    struct Type_280545 Param3;
    struct Type_280548 Param4;
    struct Type_280551 Param5;
};

struct Blob_MethodRefSig_3203 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3203 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1033 Blob_MethodRefSig_1033, *PBlob_MethodRefSig_1033;

typedef struct MethodRefSig_1033 MethodRefSig_1033, *PMethodRefSig_1033;

typedef struct Type_278368 Type_278368, *PType_278368;

struct Type_278368 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodRefSig_1033 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278368 RetType;
};

struct Blob_MethodRefSig_1033 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1033 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2366 Blob_MethodRefSig_2366, *PBlob_MethodRefSig_2366;

typedef struct MethodRefSig_2366 MethodRefSig_2366, *PMethodRefSig_2366;

typedef struct Type_279701 Type_279701, *PType_279701;

typedef struct Type_279702 Type_279702, *PType_279702;

struct Type_279701 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279702 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2366 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279701 RetType;
    struct Type_279702 Param0;
};

struct Blob_MethodRefSig_2366 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2366 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3696 Blob_MethodRefSig_3696, *PBlob_MethodRefSig_3696;

typedef struct MethodRefSig_3696 MethodRefSig_3696, *PMethodRefSig_3696;

typedef struct Type_281031 Type_281031, *PType_281031;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281031 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3696 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281031 RetType;
};

struct Blob_MethodRefSig_3696 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3696 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2360 Blob_MethodRefSig_2360, *PBlob_MethodRefSig_2360;

typedef struct MethodRefSig_2360 MethodRefSig_2360, *PMethodRefSig_2360;

typedef struct Type_279695 Type_279695, *PType_279695;

typedef struct Type_279697 Type_279697, *PType_279697;

struct Type_279697 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279695 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2360 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279695 RetType;
    struct Type_279697 Param0;
};

struct Blob_MethodRefSig_2360 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2360 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1291 Blob_Generic_1291, *PBlob_Generic_1291;

struct Blob_Generic_1291 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3471 Blob_Generic_3471, *PBlob_Generic_3471;

struct Blob_Generic_3471 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2145 Blob_Generic_2145, *PBlob_Generic_2145;

struct Blob_Generic_2145 {
    byte Size; // coded integer - blob size
    byte Generic[18]; // Undefined blob contents
};

typedef struct Blob_Generic_563 Blob_Generic_563, *PBlob_Generic_563;

struct Blob_Generic_563 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1297 Blob_Generic_1297, *PBlob_Generic_1297;

struct Blob_Generic_1297 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1498 Blob_MethodRefSig_1498, *PBlob_MethodRefSig_1498;

typedef struct MethodRefSig_1498 MethodRefSig_1498, *PMethodRefSig_1498;

typedef struct Type_278833 Type_278833, *PType_278833;

typedef struct Type_278834 Type_278834, *PType_278834;

typedef struct Type_278836 Type_278836, *PType_278836;

typedef struct Type_278839 Type_278839, *PType_278839;

struct Type_278833 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278839 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict14 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x52
};

struct Type_278834 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278836 {
    struct ValueType.conflict14 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1498 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278833 RetType;
    struct Type_278834 Param0;
    struct Type_278836 Param1;
    struct Type_278839 Param2;
};

struct Blob_MethodRefSig_1498 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1498 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_569 Blob_Generic_569, *PBlob_Generic_569;

struct Blob_Generic_569 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_3478 Blob_Generic_3478, *PBlob_Generic_3478;

struct Blob_Generic_3478 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3686 Blob_MethodRefSig_3686, *PBlob_MethodRefSig_3686;

typedef struct MethodRefSig_3686 MethodRefSig_3686, *PMethodRefSig_3686;

typedef struct Type_281021 Type_281021, *PType_281021;

typedef struct Type_281022 Type_281022, *PType_281022;

typedef struct Type_281025 Type_281025, *PType_281025;

struct Type_281021 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Type_281022 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct Type_281025 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3686 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281021 RetType;
    struct Type_281022 Param0;
    struct Type_281025 Param1;
};

struct Blob_MethodRefSig_3686 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3686 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2354 Blob_MethodRefSig_2354, *PBlob_MethodRefSig_2354;

typedef struct MethodRefSig_2354 MethodRefSig_2354, *PMethodRefSig_2354;

typedef struct Type_279689 Type_279689, *PType_279689;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279689 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2354 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279689 RetType;
};

struct Blob_MethodRefSig_2354 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2354 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_2224 Blob_TypeSpec_2224, *PBlob_TypeSpec_2224;

struct GenericInstType_279558 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_2224 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279558 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodDefSig_490 Blob_MethodDefSig_490, *PBlob_MethodDefSig_490;

typedef struct MethodDefSig_490 MethodDefSig_490, *PMethodDefSig_490;

typedef struct Type_277825 Type_277825, *PType_277825;

typedef struct Type_277827 Type_277827, *PType_277827;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277828 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277825 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277827 {
    struct SzArray_277828 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_490 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277825 RetType;
    struct Type_277827 Param0;
};

struct Blob_MethodDefSig_490 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_490 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_551 Blob_Generic_551, *PBlob_Generic_551;

struct Blob_Generic_551 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3483 Blob_Generic_3483, *PBlob_Generic_3483;

struct Blob_Generic_3483 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3487 Blob_Generic_3487, *PBlob_Generic_3487;

struct Blob_Generic_3487 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2338 Blob_MethodRefSig_2338, *PBlob_MethodRefSig_2338;

typedef struct MethodRefSig_2338 MethodRefSig_2338, *PMethodRefSig_2338;

typedef struct Type_279673 Type_279673, *PType_279673;

typedef struct Type_279674 Type_279674, *PType_279674;

typedef struct Type_279675 Type_279675, *PType_279675;

struct Type_279673 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279674 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279675 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_2338 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279673 RetType;
    struct Type_279674 Param0;
    struct Type_279675 Param1;
};

struct Blob_MethodRefSig_2338 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2338 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_3360 Blob_LocalVarSig_3360, *PBlob_LocalVarSig_3360;

typedef struct LocalVarSig_3360 LocalVarSig_3360, *PLocalVarSig_3360;

typedef struct Type_280695 Type_280695, *PType_280695;

typedef struct Type_280702 Type_280702, *PType_280702;

typedef struct Type_280709 Type_280709, *PType_280709;

typedef struct Type_280716 Type_280716, *PType_280716;

typedef struct Type_280718 Type_280718, *PType_280718;

struct Type_280718 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct GenericInstType_280696 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280701 Type; // Generic Type
};

struct GenericInstType_280703 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280708 Type; // Generic Type
};

struct GenericInstType_280710 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280715 Type; // Generic Type
};

struct ELEMENT_TYPE_MVAR_280717 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct Type_280695 {
    struct GenericInstType_280696 ELEMENT_TYPE_GENERICINST;
};

struct Type_280702 {
    struct GenericInstType_280703 ELEMENT_TYPE_GENERICINST;
};

struct Type_280709 {
    struct GenericInstType_280710 ELEMENT_TYPE_GENERICINST;
};

struct Type_280716 {
    struct ELEMENT_TYPE_MVAR_280717 ELEMENT_TYPE_MVAR;
};

struct LocalVarSig_3360 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280695 Type;
    struct Type_280702 Type;
    struct Type_280709 Type;
    struct Type_280716 Type;
    struct Type_280718 Type;
};

struct Blob_LocalVarSig_3360 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3360 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_3002 Blob_Generic_3002, *PBlob_Generic_3002;

struct Blob_Generic_3002 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1003 Blob_MethodRefSig_1003, *PBlob_MethodRefSig_1003;

typedef struct MethodRefSig_1003 MethodRefSig_1003, *PMethodRefSig_1003;

typedef struct Type_278338 Type_278338, *PType_278338;

typedef struct Type_278339 Type_278339, *PType_278339;

struct Type_278338 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278339 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1003 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278338 RetType;
    struct Type_278339 Param0;
};

struct Blob_MethodRefSig_1003 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1003 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_558 Blob_Generic_558, *PBlob_Generic_558;

struct Blob_Generic_558 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3667 Blob_MethodRefSig_3667, *PBlob_MethodRefSig_3667;

typedef struct MethodRefSig_3667 MethodRefSig_3667, *PMethodRefSig_3667;

typedef struct Type_281002 Type_281002, *PType_281002;

typedef struct Type_281003 Type_281003, *PType_281003;

struct Type_281002 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_281004 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281003 {
    struct SzArray_281004 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3667 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281002 RetType;
    struct Type_281003 Param0;
};

struct Blob_MethodRefSig_3667 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3667 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3673 Blob_MethodRefSig_3673, *PBlob_MethodRefSig_3673;

typedef struct MethodRefSig_3673 MethodRefSig_3673, *PMethodRefSig_3673;

typedef struct Type_281008 Type_281008, *PType_281008;

typedef struct Type_281011 Type_281011, *PType_281011;

struct Type_281011 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Type_281008 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3673 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281008 RetType;
    struct Type_281011 Param0;
};

struct Blob_MethodRefSig_3673 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3673 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_1387 Blob_TypeSpec_1387, *PBlob_TypeSpec_1387;

struct GenericInstType_278721 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1387 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278721 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodRefSig_1492 Blob_MethodRefSig_1492, *PBlob_MethodRefSig_1492;

typedef struct MethodRefSig_1492 MethodRefSig_1492, *PMethodRefSig_1492;

typedef struct Type_278827 Type_278827, *PType_278827;

typedef struct Type_278828 Type_278828, *PType_278828;

typedef struct Type_278829 Type_278829, *PType_278829;

struct Type_278827 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278828 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_278829 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct MethodRefSig_1492 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278827 RetType;
    struct Type_278828 Param0;
    struct Type_278829 Param1;
};

struct Blob_MethodRefSig_1492 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1492 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_483 Blob_MethodDefSig_483, *PBlob_MethodDefSig_483;

typedef struct MethodDefSig_483 MethodDefSig_483, *PMethodDefSig_483;

typedef struct Type_277818 Type_277818, *PType_277818;

typedef struct Type_277819 Type_277819, *PType_277819;

typedef struct Type_277820 Type_277820, *PType_277820;

struct Type_277818 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_277819 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277820 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_483 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277818 RetType;
    struct Type_277819 Param0;
    struct Type_277820 Param1;
};

struct Blob_MethodDefSig_483 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_483 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_ConstantSig_596 Blob_ConstantSig_596, *PBlob_ConstantSig_596;

typedef struct ConstantSig_596 ConstantSig_596, *PConstantSig_596;

struct ConstantSig_596 {
    wchar16 ELEMENT_TYPE_STRING[30];
};

struct Blob_ConstantSig_596 {
    byte Size; // coded integer - blob size
    struct ConstantSig_596 ConstantSig; // Data stored in a constant
};

typedef struct Blob_MethodDefSig_900 Blob_MethodDefSig_900, *PBlob_MethodDefSig_900;

typedef struct MethodDefSig_900 MethodDefSig_900, *PMethodDefSig_900;

typedef struct Type_278235 Type_278235, *PType_278235;

typedef struct Type_278236 Type_278236, *PType_278236;

struct Type_278235 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278236 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_900 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278235 RetType;
    struct Type_278236 Param0;
};

struct Blob_MethodDefSig_900 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_900 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2963 Blob_Generic_2963, *PBlob_Generic_2963;

struct Blob_Generic_2963 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1476 Blob_MethodRefSig_1476, *PBlob_MethodRefSig_1476;

typedef struct MethodRefSig_1476 MethodRefSig_1476, *PMethodRefSig_1476;

typedef struct Type_278811 Type_278811, *PType_278811;

struct ValueType.conflict13 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4e
};

struct Type_278811 {
    struct ValueType.conflict13 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1476 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278811 RetType;
};

struct Blob_MethodRefSig_1476 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1476 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_906 Blob_MethodDefSig_906, *PBlob_MethodDefSig_906;

typedef struct MethodDefSig_906 MethodDefSig_906, *PMethodDefSig_906;

typedef struct Type_278241 Type_278241, *PType_278241;

typedef struct Type_278242 Type_278242, *PType_278242;

struct Type_278241 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278242 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_906 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278241 RetType;
    struct Type_278242 Param0;
};

struct Blob_MethodDefSig_906 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_906 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_3654 Blob_MethodRefSig_3654, *PBlob_MethodRefSig_3654;

typedef struct MethodRefSig_3654 MethodRefSig_3654, *PMethodRefSig_3654;

typedef struct Type_280989 Type_280989, *PType_280989;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280989 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3654 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280989 RetType;
};

struct Blob_MethodRefSig_3654 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3654 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2325 Blob_MethodRefSig_2325, *PBlob_MethodRefSig_2325;

typedef struct MethodRefSig_2325 MethodRefSig_2325, *PMethodRefSig_2325;

typedef struct Type_279660 Type_279660, *PType_279660;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279660 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2325 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279660 RetType;
};

struct Blob_MethodRefSig_2325 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2325 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1636 Blob_Generic_1636, *PBlob_Generic_1636;

struct Blob_Generic_1636 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2331 Blob_MethodRefSig_2331, *PBlob_MethodRefSig_2331;

typedef struct MethodRefSig_2331 MethodRefSig_2331, *PMethodRefSig_2331;

typedef struct Type_279666 Type_279666, *PType_279666;

typedef struct Type_279668 Type_279668, *PType_279668;

struct SzArray_279667 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279666 {
    struct SzArray_279667 ELEMENT_TYPE_SZARRAY;
};

struct Type_279668 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2331 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279666 RetType;
    struct Type_279668 Param0;
};

struct Blob_MethodRefSig_2331 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2331 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_947 Blob_Generic_947, *PBlob_Generic_947;

struct Blob_Generic_947 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3814 Blob_Generic_3814, *PBlob_Generic_3814;

struct Blob_Generic_3814 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2969 Blob_Generic_2969, *PBlob_Generic_2969;

struct Blob_Generic_2969 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3660 Blob_MethodRefSig_3660, *PBlob_MethodRefSig_3660;

typedef struct MethodRefSig_3660 MethodRefSig_3660, *PMethodRefSig_3660;

typedef struct Type_280995 Type_280995, *PType_280995;

typedef struct Type_280997 Type_280997, *PType_280997;

struct SzArray_280996 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_280998 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_280995 {
    struct SzArray_280996 ELEMENT_TYPE_SZARRAY;
};

struct Type_280997 {
    struct SzArray_280998 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3660 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280995 RetType;
    struct Type_280997 Param0;
};

struct Blob_MethodRefSig_3660 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3660 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1482 Blob_MethodRefSig_1482, *PBlob_MethodRefSig_1482;

typedef struct MethodRefSig_1482 MethodRefSig_1482, *PMethodRefSig_1482;

typedef struct Type_278817 Type_278817, *PType_278817;

typedef struct Type_278820 Type_278820, *PType_278820;

struct Type_278820 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278817 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1482 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278817 RetType;
    struct Type_278820 Param0;
};

struct Blob_MethodRefSig_1482 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1482 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_1799 Blob_TypeSpec_1799, *PBlob_TypeSpec_1799;

struct GenericInstType_279133 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1799 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279133 TypeSpec; // Describes a type.
};

typedef struct Blob_LocalVarSig_2945 Blob_LocalVarSig_2945, *PBlob_LocalVarSig_2945;

typedef struct LocalVarSig_2945 LocalVarSig_2945, *PLocalVarSig_2945;

typedef struct Type_280280 Type_280280, *PType_280280;

typedef struct Type_280282 Type_280282, *PType_280282;

struct Type_280282 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280280 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2945 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280280 Type;
    struct Type_280282 Type;
};

struct Blob_LocalVarSig_2945 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2945 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2974 Blob_Generic_2974, *PBlob_Generic_2974;

struct Blob_Generic_2974 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_Generic_3822 Blob_Generic_3822, *PBlob_Generic_3822;

struct Blob_Generic_3822 {
    byte Size; // coded integer - blob size
    byte Generic[43]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3646 Blob_MethodRefSig_3646, *PBlob_MethodRefSig_3646;

typedef struct MethodRefSig_3646 MethodRefSig_3646, *PMethodRefSig_3646;

typedef struct Type_280981 Type_280981, *PType_280981;

typedef struct Type_280982 Type_280982, *PType_280982;

typedef struct Type_280985 Type_280985, *PType_280985;

struct Type_280981 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280985 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280982 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3646 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280981 RetType;
    struct Type_280982 Param0;
    struct Type_280985 Param1;
};

struct Blob_MethodRefSig_3646 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3646 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1642 Blob_Generic_1642, *PBlob_Generic_1642;

struct Blob_Generic_1642 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2798 Blob_MethodRefSig_2798, *PBlob_MethodRefSig_2798;

typedef struct MethodRefSig_2798 MethodRefSig_2798, *PMethodRefSig_2798;

typedef struct Type_280133 Type_280133, *PType_280133;

typedef struct Type_280134 Type_280134, *PType_280134;

struct Type_280133 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280134 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2798 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280133 RetType;
    struct Type_280134 Param0;
};

struct Blob_MethodRefSig_2798 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2798 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_939 Blob_Generic_939, *PBlob_Generic_939;

struct Blob_Generic_939 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2933 Blob_LocalVarSig_2933, *PBlob_LocalVarSig_2933;

typedef struct LocalVarSig_2933 LocalVarSig_2933, *PLocalVarSig_2933;

typedef struct Type_280268 Type_280268, *PType_280268;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280268 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2933 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280268 Type;
};

struct Blob_LocalVarSig_2933 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2933 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodSpecSig_2077 Blob_MethodSpecSig_2077, *PBlob_MethodSpecSig_2077;

typedef struct MethodSpecSig_2077 MethodSpecSig_2077, *PMethodSpecSig_2077;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct MethodSpecSig_2077 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    struct Class Type0;
};

struct Blob_MethodSpecSig_2077 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2077 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_Generic_1651 Blob_Generic_1651, *PBlob_Generic_1651;

struct Blob_Generic_1651 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1454 Blob_MethodRefSig_1454, *PBlob_MethodRefSig_1454;

typedef struct MethodRefSig_1454 MethodRefSig_1454, *PMethodRefSig_1454;

typedef struct Type_278789 Type_278789, *PType_278789;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278789 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1454 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278789 RetType;
};

struct Blob_MethodRefSig_1454 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1454 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2302 Blob_MethodRefSig_2302, *PBlob_MethodRefSig_2302;

typedef struct MethodRefSig_2302 MethodRefSig_2302, *PMethodRefSig_2302;

typedef struct Type_279637 Type_279637, *PType_279637;

typedef struct Type_279638 Type_279638, *PType_279638;

typedef struct Type_279640 Type_279640, *PType_279640;

typedef struct Type_279641 Type_279641, *PType_279641;

struct Type_279637 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279640 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279641 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_279639 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279638 {
    struct SzArray_279639 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2302 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279637 RetType;
    struct Type_279638 Param0;
    struct Type_279640 Param1;
    struct Type_279641 Param2;
};

struct Blob_MethodRefSig_2302 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2302 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2983 Blob_Generic_2983, *PBlob_Generic_2983;

struct Blob_Generic_2983 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1658 Blob_Generic_1658, *PBlob_Generic_1658;

struct Blob_Generic_1658 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2928 Blob_LocalVarSig_2928, *PBlob_LocalVarSig_2928;

typedef struct LocalVarSig_2928 LocalVarSig_2928, *PLocalVarSig_2928;

typedef struct Type_280263 Type_280263, *PType_280263;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280263 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2928 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280263 Type;
};

struct Blob_LocalVarSig_2928 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2928 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_2310 Blob_MethodRefSig_2310, *PBlob_MethodRefSig_2310;

typedef struct MethodRefSig_2310 MethodRefSig_2310, *PMethodRefSig_2310;

typedef struct Type_279645 Type_279645, *PType_279645;

typedef struct Type_279646 Type_279646, *PType_279646;

typedef struct Type_279648 Type_279648, *PType_279648;

typedef struct Type_279649 Type_279649, *PType_279649;

struct Type_279645 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279648 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279649 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_279647 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279646 {
    struct SzArray_279647 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2310 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279645 RetType;
    struct Type_279646 Param0;
    struct Type_279648 Param1;
    struct Type_279649 Param2;
};

struct Blob_MethodRefSig_2310 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2310 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2507 Blob_Generic_2507, *PBlob_Generic_2507;

struct Blob_Generic_2507 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1460 Blob_MethodRefSig_1460, *PBlob_MethodRefSig_1460;

typedef struct MethodRefSig_1460 MethodRefSig_1460, *PMethodRefSig_1460;

typedef struct Type_278795 Type_278795, *PType_278795;

struct ValueType.conflict12 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4d
};

struct Type_278795 {
    struct ValueType.conflict12 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1460 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278795 RetType;
};

struct Blob_MethodRefSig_1460 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1460 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2790 Blob_MethodRefSig_2790, *PBlob_MethodRefSig_2790;

typedef struct MethodRefSig_2790 MethodRefSig_2790, *PMethodRefSig_2790;

typedef struct Type_280125 Type_280125, *PType_280125;

typedef struct Type_280126 Type_280126, *PType_280126;

typedef struct Type_280127 Type_280127, *PType_280127;

typedef struct Type_280128 Type_280128, *PType_280128;

typedef struct Type_280129 Type_280129, *PType_280129;

struct Type_280125 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280126 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280127 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280128 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280129 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_2790 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280125 RetType;
    struct Type_280126 Param0;
    struct Type_280127 Param1;
    struct Type_280128 Param2;
    struct Type_280129 Param3;
};

struct Blob_MethodRefSig_2790 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2790 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_2923 Blob_LocalVarSig_2923, *PBlob_LocalVarSig_2923;

typedef struct LocalVarSig_2923 LocalVarSig_2923, *PLocalVarSig_2923;

typedef struct Type_280258 Type_280258, *PType_280258;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280258 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2923 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280258 Type;
};

struct Blob_LocalVarSig_2923 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2923 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2990 Blob_Generic_2990, *PBlob_Generic_2990;

struct Blob_Generic_2990 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_Generic_1666 Blob_Generic_1666, *PBlob_Generic_1666;

struct Blob_Generic_1666 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2776 Blob_MethodRefSig_2776, *PBlob_MethodRefSig_2776;

typedef struct MethodRefSig_2776 MethodRefSig_2776, *PMethodRefSig_2776;

typedef struct Type_280111 Type_280111, *PType_280111;

typedef struct Type_280114 Type_280114, *PType_280114;

struct Type_280114 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280111 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2776 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280111 RetType;
    struct Type_280114 Param0;
};

struct Blob_MethodRefSig_2776 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2776 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2516 Blob_Generic_2516, *PBlob_Generic_2516;

struct Blob_Generic_2516 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_912 Blob_Generic_912, *PBlob_Generic_912;

struct Blob_Generic_912 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2783 Blob_MethodRefSig_2783, *PBlob_MethodRefSig_2783;

typedef struct MethodRefSig_2783 MethodRefSig_2783, *PMethodRefSig_2783;

typedef struct Type_280118 Type_280118, *PType_280118;

typedef struct Type_280119 Type_280119, *PType_280119;

struct Type_280118 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280119 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2783 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280118 RetType;
    struct Type_280119 Param0;
};

struct Blob_MethodRefSig_2783 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2783 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_918 Blob_Generic_918, *PBlob_Generic_918;

struct Blob_Generic_918 {
    byte Size; // coded integer - blob size
    byte Generic[20]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2910 Blob_LocalVarSig_2910, *PBlob_LocalVarSig_2910;

typedef struct LocalVarSig_2910 LocalVarSig_2910, *PLocalVarSig_2910;

typedef struct Type_280245 Type_280245, *PType_280245;

typedef struct Type_280247 Type_280247, *PType_280247;

typedef struct Type_280250 Type_280250, *PType_280250;

typedef struct Type_280253 Type_280253, *PType_280253;

typedef struct Type_280254 Type_280254, *PType_280254;

struct Type_280253 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280254 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280248 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct SzArray_280251 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_280245 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280247 {
    struct SzArray_280248 ELEMENT_TYPE_SZARRAY;
};

struct Type_280250 {
    struct SzArray_280251 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2910 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280245 Type;
    struct Type_280247 Type;
    struct Type_280250 Type;
    struct Type_280253 Type;
    struct Type_280254 Type;
};

struct Blob_LocalVarSig_2910 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2910 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_980 Blob_Generic_980, *PBlob_Generic_980;

struct Blob_Generic_980 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_FieldSig_966 Blob_FieldSig_966, *PBlob_FieldSig_966;

typedef struct FieldSig_966 FieldSig_966, *PFieldSig_966;

typedef struct Type_278300 Type_278300, *PType_278300;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278300 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_966 {
    byte FIELD; // Magic (0x06)
    struct Type_278300 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_966 {
    byte Size; // coded integer - blob size
    struct FieldSig_966 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_3614 Blob_MethodRefSig_3614, *PBlob_MethodRefSig_3614;

typedef struct MethodRefSig_3614 MethodRefSig_3614, *PMethodRefSig_3614;

typedef struct Type_280949 Type_280949, *PType_280949;

typedef struct Type_280950 Type_280950, *PType_280950;

typedef struct Type_280951 Type_280951, *PType_280951;

struct Type_280949 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_280950 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_280951 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodRefSig_3614 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280949 RetType;
    struct Type_280950 Param0;
    struct Type_280951 Param1;
};

struct Blob_MethodRefSig_3614 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3614 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2769 Blob_MethodRefSig_2769, *PBlob_MethodRefSig_2769;

typedef struct MethodRefSig_2769 MethodRefSig_2769, *PMethodRefSig_2769;

typedef struct Type_280104 Type_280104, *PType_280104;

typedef struct Type_280105 Type_280105, *PType_280105;

struct Type_280104 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Type_280105 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2769 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280104 RetType;
    struct Type_280105 Param0;
};

struct Blob_MethodRefSig_2769 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2769 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2523 Blob_Generic_2523, *PBlob_Generic_2523;

struct Blob_Generic_2523 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2763 Blob_MethodRefSig_2763, *PBlob_MethodRefSig_2763;

typedef struct MethodRefSig_2763 MethodRefSig_2763, *PMethodRefSig_2763;

typedef struct Type_280098 Type_280098, *PType_280098;

typedef struct Type_280099 Type_280099, *PType_280099;

typedef struct Type_280100 Type_280100, *PType_280100;

struct Type_280098 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280099 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280100 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_2763 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280098 RetType;
    struct Type_280099 Param0;
    struct Type_280100 Param1;
};

struct Blob_MethodRefSig_2763 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2763 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_502 Blob_Generic_502, *PBlob_Generic_502;

struct Blob_Generic_502 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_985 Blob_Generic_985, *PBlob_Generic_985;

struct Blob_Generic_985 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_507 Blob_Generic_507, *PBlob_Generic_507;

struct Blob_Generic_507 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1441 Blob_MethodRefSig_1441, *PBlob_MethodRefSig_1441;

typedef struct MethodRefSig_1441 MethodRefSig_1441, *PMethodRefSig_1441;

typedef struct Type_278776 Type_278776, *PType_278776;

typedef struct Type_278777 Type_278777, *PType_278777;

typedef struct Type_278778 Type_278778, *PType_278778;

struct Type_278776 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278777 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict10 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x43
};

struct Type_278778 {
    struct ValueType.conflict10 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1441 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278776 RetType;
    struct Type_278777 Param0;
    struct Type_278778 Param1;
};

struct Blob_MethodRefSig_1441 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1441 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1679 Blob_Generic_1679, *PBlob_Generic_1679;

struct Blob_Generic_1679 {
    byte Size; // coded integer - blob size
    byte Generic[20]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1429 Blob_MethodRefSig_1429, *PBlob_MethodRefSig_1429;

typedef struct MethodRefSig_1429 MethodRefSig_1429, *PMethodRefSig_1429;

typedef struct Type_278764 Type_278764, *PType_278764;

typedef struct Type_278765 Type_278765, *PType_278765;

typedef struct Type_278766 Type_278766, *PType_278766;

struct Type_278764 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278765 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278766 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_1429 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278764 RetType;
    struct Type_278765 Param0;
    struct Type_278766 Param1;
};

struct Blob_MethodRefSig_1429 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1429 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2756 Blob_MethodRefSig_2756, *PBlob_MethodRefSig_2756;

typedef struct MethodRefSig_2756 MethodRefSig_2756, *PMethodRefSig_2756;

typedef struct Type_280091 Type_280091, *PType_280091;

typedef struct Type_280092 Type_280092, *PType_280092;

struct Type_280091 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict29 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x96
};

struct Type_280092 {
    struct ValueType.conflict29 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2756 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280091 RetType;
    struct Type_280092 Param0;
};

struct Blob_MethodRefSig_2756 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2756 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_970 Blob_Generic_970, *PBlob_Generic_970;

struct Blob_Generic_970 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3866 Blob_Generic_3866, *PBlob_Generic_3866;

struct Blob_Generic_3866 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1422 Blob_MethodRefSig_1422, *PBlob_MethodRefSig_1422;

typedef struct MethodRefSig_1422 MethodRefSig_1422, *PMethodRefSig_1422;

typedef struct Type_278757 Type_278757, *PType_278757;

typedef struct Type_278758 Type_278758, *PType_278758;

typedef struct Type_278759 Type_278759, *PType_278759;

typedef struct Type_278760 Type_278760, *PType_278760;

struct Type_278757 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278758 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_278759 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_278760 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct MethodRefSig_1422 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278757 RetType;
    struct Type_278758 Param0;
    struct Type_278759 Param1;
    struct Type_278760 Param2;
};

struct Blob_MethodRefSig_1422 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1422 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_974 Blob_Generic_974, *PBlob_Generic_974;

struct Blob_Generic_974 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1205 Blob_Generic_1205, *PBlob_Generic_1205;

struct Blob_Generic_1205 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2537 Blob_Generic_2537, *PBlob_Generic_2537;

struct Blob_Generic_2537 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_1762 Blob_TypeSpec_1762, *PBlob_TypeSpec_1762;

struct GenericInstType_279096 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279101 Type; // Generic Type
};

struct Blob_TypeSpec_1762 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279096 TypeSpec; // Describes a type.
};

typedef struct Blob_FieldSig_970 Blob_FieldSig_970, *PBlob_FieldSig_970;

typedef struct FieldSig_970 FieldSig_970, *PFieldSig_970;

typedef struct Type_278304 Type_278304, *PType_278304;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278304 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_970 {
    byte FIELD; // Magic (0x06)
    struct Type_278304 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_970 {
    byte Size; // coded integer - blob size
    struct FieldSig_970 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_2749 Blob_MethodRefSig_2749, *PBlob_MethodRefSig_2749;

typedef struct MethodRefSig_2749 MethodRefSig_2749, *PMethodRefSig_2749;

typedef struct Type_280084 Type_280084, *PType_280084;

typedef struct Type_280085 Type_280085, *PType_280085;

struct Type_280084 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict28 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x95
};

struct Type_280085 {
    struct ValueType.conflict28 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2749 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280084 RetType;
    struct Type_280085 Param0;
};

struct Blob_MethodRefSig_2749 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2749 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_961 Blob_Generic_961, *PBlob_Generic_961;

struct Blob_Generic_961 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1211 Blob_Generic_1211, *PBlob_Generic_1211;

struct Blob_Generic_1211 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3871 Blob_Generic_3871, *PBlob_Generic_3871;

struct Blob_Generic_3871 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1417 Blob_MethodRefSig_1417, *PBlob_MethodRefSig_1417;

typedef struct MethodRefSig_1417 MethodRefSig_1417, *PMethodRefSig_1417;

typedef struct Type_278752 Type_278752, *PType_278752;

typedef struct Type_278753 Type_278753, *PType_278753;

struct Type_278752 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278753 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodRefSig_1417 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278752 RetType;
    struct Type_278753 Param0;
};

struct Blob_MethodRefSig_1417 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1417 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_966 Blob_Generic_966, *PBlob_Generic_966;

struct Blob_Generic_966 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1412 Blob_MethodRefSig_1412, *PBlob_MethodRefSig_1412;

typedef struct MethodRefSig_1412 MethodRefSig_1412, *PMethodRefSig_1412;

typedef struct Type_278747 Type_278747, *PType_278747;

typedef struct Type_278748 Type_278748, *PType_278748;

struct Type_278747 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278748 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodRefSig_1412 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278747 RetType;
    struct Type_278748 Param0;
};

struct Blob_MethodRefSig_1412 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1412 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2544 Blob_Generic_2544, *PBlob_Generic_2544;

struct Blob_Generic_2544 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2743 Blob_MethodRefSig_2743, *PBlob_MethodRefSig_2743;

typedef struct MethodRefSig_2743 MethodRefSig_2743, *PMethodRefSig_2743;

typedef struct Type_280078 Type_280078, *PType_280078;

typedef struct Type_280079 Type_280079, *PType_280079;

struct Type_280078 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280079 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2743 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280078 RetType;
    struct Type_280079 Param0;
};

struct Blob_MethodRefSig_2743 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2743 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1218 Blob_Generic_1218, *PBlob_Generic_1218;

struct Blob_Generic_1218 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_FieldSig_2187 Blob_FieldSig_2187, *PBlob_FieldSig_2187;

typedef struct FieldSig_2187 FieldSig_2187, *PFieldSig_2187;

typedef struct Type_279521 Type_279521, *PType_279521;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279521 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2187 {
    byte FIELD; // Magic (0x06)
    struct Type_279521 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2187 {
    byte Size; // coded integer - blob size
    struct FieldSig_2187 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_2180 Blob_FieldSig_2180, *PBlob_FieldSig_2180;

typedef struct FieldSig_2180 FieldSig_2180, *PFieldSig_2180;

typedef struct Type_279514 Type_279514, *PType_279514;

struct GenericInstType_279515 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_279514 {
    struct GenericInstType_279515 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_2180 {
    byte FIELD; // Magic (0x06)
    struct Type_279514 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_2180 {
    byte Size; // coded integer - blob size
    struct FieldSig_2180 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_2739 Blob_MethodRefSig_2739, *PBlob_MethodRefSig_2739;

typedef struct MethodRefSig_2739 MethodRefSig_2739, *PMethodRefSig_2739;

typedef struct Type_280074 Type_280074, *PType_280074;

struct Type_280074 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct MethodRefSig_2739 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280074 RetType;
};

struct Blob_MethodRefSig_2739 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2739 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1222 Blob_Generic_1222, *PBlob_Generic_1222;

struct Blob_Generic_1222 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_Generic_3882 Blob_Generic_3882, *PBlob_Generic_3882;

struct Blob_Generic_3882 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2556 Blob_Generic_2556, *PBlob_Generic_2556;

struct Blob_Generic_2556 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3404 Blob_Generic_3404, *PBlob_Generic_3404;

struct Blob_Generic_3404 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3888 Blob_Generic_3888, *PBlob_Generic_3888;

struct Blob_Generic_3888 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_952 Blob_Generic_952, *PBlob_Generic_952;

struct Blob_Generic_952 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2732 Blob_MethodRefSig_2732, *PBlob_MethodRefSig_2732;

typedef struct MethodRefSig_2732 MethodRefSig_2732, *PMethodRefSig_2732;

typedef struct Type_280067 Type_280067, *PType_280067;

typedef struct Type_280070 Type_280070, *PType_280070;

struct Type_280070 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280067 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2732 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280067 RetType;
    struct Type_280070 Param0;
};

struct Blob_MethodRefSig_2732 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2732 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_957 Blob_Generic_957, *PBlob_Generic_957;

struct Blob_Generic_957 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3409 Blob_Generic_3409, *PBlob_Generic_3409;

struct Blob_Generic_3409 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2544 Blob_LocalVarSig_2544, *PBlob_LocalVarSig_2544;

typedef struct LocalVarSig_2544 LocalVarSig_2544, *PLocalVarSig_2544;

typedef struct Type_279879 Type_279879, *PType_279879;

typedef struct Type_279880 Type_279880, *PType_279880;

typedef struct Type_279881 Type_279881, *PType_279881;

typedef struct Type_279882 Type_279882, *PType_279882;

typedef struct Type_279884 Type_279884, *PType_279884;

typedef struct Type_279886 Type_279886, *PType_279886;

typedef struct Type_279887 Type_279887, *PType_279887;

struct Type_279879 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279880 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279881 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279886 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279887 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_279883 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279885 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279882 {
    struct SzArray_279883 ELEMENT_TYPE_SZARRAY;
};

struct Type_279884 {
    struct SzArray_279885 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2544 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279879 Type;
    struct Type_279880 Type;
    struct Type_279881 Type;
    struct Type_279882 Type;
    struct Type_279884 Type;
    struct Type_279886 Type;
    struct Type_279887 Type;
};

struct Blob_LocalVarSig_2544 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2544 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_863 Blob_MethodDefSig_863, *PBlob_MethodDefSig_863;

typedef struct MethodDefSig_863 MethodDefSig_863, *PMethodDefSig_863;

typedef struct Type_278198 Type_278198, *PType_278198;

typedef struct Type_278199 Type_278199, *PType_278199;

typedef struct Type_278200 Type_278200, *PType_278200;

struct Type_278198 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278199 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278200 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_863 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278198 RetType;
    struct Type_278199 Param0;
    struct Type_278200 Param1;
};

struct Blob_MethodDefSig_863 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_863 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_869 Blob_MethodDefSig_869, *PBlob_MethodDefSig_869;

typedef struct MethodDefSig_869 MethodDefSig_869, *PMethodDefSig_869;

typedef struct Type_278204 Type_278204, *PType_278204;

typedef struct Type_278205 Type_278205, *PType_278205;

typedef struct Type_278206 Type_278206, *PType_278206;

struct Type_278204 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278205 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278206 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodDefSig_869 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278204 RetType;
    struct Type_278205 Param0;
    struct Type_278206 Param1;
};

struct Blob_MethodDefSig_869 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_869 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_1998 Blob_MethodRefSig_1998, *PBlob_MethodRefSig_1998;

typedef struct MethodRefSig_1998 MethodRefSig_1998, *PMethodRefSig_1998;

typedef struct Type_279333 Type_279333, *PType_279333;

typedef struct Type_279335 Type_279335, *PType_279335;

struct Type_279335 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_279334 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279333 {
    struct SzArray_279334 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_1998 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279333 RetType;
    struct Type_279335 Param0;
};

struct Blob_MethodRefSig_1998 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1998 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_536 Blob_MethodRefSig_536, *PBlob_MethodRefSig_536;

typedef struct MethodRefSig_536 MethodRefSig_536, *PMethodRefSig_536;

typedef struct Type_277871 Type_277871, *PType_277871;

struct Type_277871 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodRefSig_536 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277871 RetType;
};

struct Blob_MethodRefSig_536 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_536 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_850 Blob_MethodDefSig_850, *PBlob_MethodDefSig_850;

typedef struct MethodDefSig_850 MethodDefSig_850, *PMethodDefSig_850;

typedef struct Type_278185 Type_278185, *PType_278185;

typedef struct Type_278186 Type_278186, *PType_278186;

struct Type_278185 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278186 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_850 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278185 RetType;
    struct Type_278186 Param0;
};

struct Blob_MethodDefSig_850 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_850 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_1508 Blob_MethodRefSig_1508, *PBlob_MethodRefSig_1508;

typedef struct MethodRefSig_1508 MethodRefSig_1508, *PMethodRefSig_1508;

typedef struct Type_278843 Type_278843, *PType_278843;

struct GenericInstType_278844 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Type_278843 {
    struct GenericInstType_278844 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_1508 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278843 RetType;
};

struct Blob_MethodRefSig_1508 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1508 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_856 Blob_MethodDefSig_856, *PBlob_MethodDefSig_856;

typedef struct MethodDefSig_856 MethodDefSig_856, *PMethodDefSig_856;

typedef struct Type_278191 Type_278191, *PType_278191;

typedef struct Type_278192 Type_278192, *PType_278192;

typedef struct Type_278193 Type_278193, *PType_278193;

typedef struct Type_278194 Type_278194, *PType_278194;

struct Type_278191 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278192 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278193 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278194 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_856 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278191 RetType;
    struct Type_278192 Param0;
    struct Type_278193 Param1;
    struct Type_278194 Param2;
};

struct Blob_MethodDefSig_856 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_856 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2537 Blob_LocalVarSig_2537, *PBlob_LocalVarSig_2537;

typedef struct LocalVarSig_2537 LocalVarSig_2537, *PLocalVarSig_2537;

typedef struct Type_279872 Type_279872, *PType_279872;

typedef struct Type_279873 Type_279873, *PType_279873;

typedef struct Type_279875 Type_279875, *PType_279875;

struct Type_279872 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279875 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_279874 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279873 {
    struct SzArray_279874 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2537 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279872 Type;
    struct Type_279873 Type;
    struct Type_279875 Type;
};

struct Blob_LocalVarSig_2537 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2537 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_528 Blob_MethodRefSig_528, *PBlob_MethodRefSig_528;

typedef struct MethodRefSig_528 MethodRefSig_528, *PMethodRefSig_528;

typedef struct Type_277863 Type_277863, *PType_277863;

struct Type_277863 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct MethodRefSig_528 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277863 RetType;
};

struct Blob_MethodRefSig_528 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_528 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_3483 Blob_FieldSig_3483, *PBlob_FieldSig_3483;

typedef struct FieldSig_3483 FieldSig_3483, *PFieldSig_3483;

typedef struct Type_280817 Type_280817, *PType_280817;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280817 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_3483 {
    byte FIELD; // Magic (0x06)
    struct Type_280817 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_3483 {
    byte Size; // coded integer - blob size
    struct FieldSig_3483 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_524 Blob_MethodRefSig_524, *PBlob_MethodRefSig_524;

typedef struct MethodRefSig_524 MethodRefSig_524, *PMethodRefSig_524;

typedef struct Type_277859 Type_277859, *PType_277859;

struct Type_277859 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_524 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277859 RetType;
};

struct Blob_MethodRefSig_524 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_524 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_843 Blob_MethodDefSig_843, *PBlob_MethodDefSig_843;

typedef struct MethodDefSig_843 MethodDefSig_843, *PMethodDefSig_843;

typedef struct Type_278178 Type_278178, *PType_278178;

typedef struct Type_278179 Type_278179, *PType_278179;

struct Type_278178 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict3 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x18
};

struct Type_278179 {
    enum TypeCode ELEMENT_TYPE_BYREF; // By Reference
    struct ValueType.conflict3 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_843 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278178 RetType;
    struct Type_278179 Param0;
};

struct Blob_MethodDefSig_843 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_843 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_2823 Blob_MethodRefSig_2823, *PBlob_MethodRefSig_2823;

typedef struct MethodRefSig_2823 MethodRefSig_2823, *PMethodRefSig_2823;

typedef struct Type_280158 Type_280158, *PType_280158;

typedef struct Type_280159 Type_280159, *PType_280159;

struct Type_280158 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280159 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2823 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280158 RetType;
    struct Type_280159 Param0;
};

struct Blob_MethodRefSig_2823 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2823 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1976 Blob_MethodRefSig_1976, *PBlob_MethodRefSig_1976;

typedef struct MethodRefSig_1976 MethodRefSig_1976, *PMethodRefSig_1976;

typedef struct Type_279311 Type_279311, *PType_279311;

typedef struct Type_279312 Type_279312, *PType_279312;

typedef struct Type_279313 Type_279313, *PType_279313;

typedef struct Type_279316 Type_279316, *PType_279316;

typedef struct Type_279319 Type_279319, *PType_279319;

struct Type_279311 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279312 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict19 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6a
};

struct ValueType.conflict20 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6b
};

struct ValueType.conflict21 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6c
};

struct Type_279313 {
    struct ValueType.conflict19 ELEMENT_TYPE_VALUETYPE;
};

struct Type_279316 {
    struct ValueType.conflict20 ELEMENT_TYPE_VALUETYPE;
};

struct Type_279319 {
    struct ValueType.conflict21 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1976 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279311 RetType;
    struct Type_279312 Param0;
    struct Type_279313 Param1;
    struct Type_279316 Param2;
    struct Type_279319 Param3;
};

struct Blob_MethodRefSig_1976 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1976 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_991 Blob_MethodRefSig_991, *PBlob_MethodRefSig_991;

typedef struct MethodRefSig_991 MethodRefSig_991, *PMethodRefSig_991;

typedef struct Type_278326 Type_278326, *PType_278326;

typedef struct Type_278327 Type_278327, *PType_278327;

struct Type_278326 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278327 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_991 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278326 RetType;
    struct Type_278327 Param0;
};

struct Blob_MethodRefSig_991 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_991 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2903 Blob_Generic_2903, *PBlob_Generic_2903;

struct Blob_Generic_2903 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_997 Blob_MethodRefSig_997, *PBlob_MethodRefSig_997;

typedef struct MethodRefSig_997 MethodRefSig_997, *PMethodRefSig_997;

typedef struct Type_278332 Type_278332, *PType_278332;

typedef struct Type_278333 Type_278333, *PType_278333;

struct Type_278332 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict5 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1f
};

struct Type_278333 {
    struct ValueType.conflict5 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_997 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278332 RetType;
    struct Type_278333 Param0;
};

struct Blob_MethodRefSig_997 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_997 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_195 Blob_Generic_195, *PBlob_Generic_195;

struct Blob_Generic_195 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2990 Blob_LocalVarSig_2990, *PBlob_LocalVarSig_2990;

typedef struct LocalVarSig_2990 LocalVarSig_2990, *PLocalVarSig_2990;

typedef struct Type_280325 Type_280325, *PType_280325;

typedef struct Type_280326 Type_280326, *PType_280326;

typedef struct Type_280327 Type_280327, *PType_280327;

typedef struct Type_280328 Type_280328, *PType_280328;

typedef struct Type_280329 Type_280329, *PType_280329;

typedef struct Type_280330 Type_280330, *PType_280330;

typedef struct Type_280333 Type_280333, *PType_280333;

struct Type_280325 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280326 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280327 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280328 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280329 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280333 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Type_280330 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_2990 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280325 Type;
    struct Type_280326 Type;
    struct Type_280327 Type;
    struct Type_280328 Type;
    struct Type_280329 Type;
    struct Type_280330 Type;
    struct Type_280333 Type;
};

struct Blob_LocalVarSig_2990 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2990 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_2817 Blob_MethodRefSig_2817, *PBlob_MethodRefSig_2817;

typedef struct MethodRefSig_2817 MethodRefSig_2817, *PMethodRefSig_2817;

typedef struct Type_280152 Type_280152, *PType_280152;

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Type_280152 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2817 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280152 RetType;
};

struct Blob_MethodRefSig_2817 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2817 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_837 Blob_MethodDefSig_837, *PBlob_MethodDefSig_837;

typedef struct MethodDefSig_837 MethodDefSig_837, *PMethodDefSig_837;

typedef struct Type_278172 Type_278172, *PType_278172;

typedef struct Type_278173 Type_278173, *PType_278173;

struct Type_278172 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278173 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_837 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278172 RetType;
    struct Type_278173 Param0;
};

struct Blob_MethodDefSig_837 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_837 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_2810 Blob_MethodRefSig_2810, *PBlob_MethodRefSig_2810;

typedef struct MethodRefSig_2810 MethodRefSig_2810, *PMethodRefSig_2810;

typedef struct Type_280145 Type_280145, *PType_280145;

typedef struct Type_280146 Type_280146, *PType_280146;

struct Type_280145 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct SzArray_280147 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_280146 {
    struct SzArray_280147 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2810 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280145 RetType;
    struct Type_280146 Param0;
};

struct Blob_MethodRefSig_2810 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2810 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2910 Blob_Generic_2910, *PBlob_Generic_2910;

struct Blob_Generic_2910 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_980 Blob_MethodRefSig_980, *PBlob_MethodRefSig_980;

typedef struct MethodRefSig_980 MethodRefSig_980, *PMethodRefSig_980;

typedef struct Type_278315 Type_278315, *PType_278315;

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct Type_278315 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_980 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278315 RetType;
};

struct Blob_MethodRefSig_980 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_980 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_507 Blob_MethodRefSig_507, *PBlob_MethodRefSig_507;

typedef struct MethodRefSig_507 MethodRefSig_507, *PMethodRefSig_507;

typedef struct Type_277842 Type_277842, *PType_277842;

typedef struct Type_277843 Type_277843, *PType_277843;

typedef struct Type_277844 Type_277844, *PType_277844;

struct Type_277842 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277843 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277844 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_507 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277842 RetType;
    struct Type_277843 Param0;
    struct Type_277844 Param1;
};

struct Blob_MethodRefSig_507 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_507 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_1282 Blob_FieldSig_1282, *PBlob_FieldSig_1282;

typedef struct FieldSig_1282 FieldSig_1282, *PFieldSig_1282;

typedef struct Type_278616 Type_278616, *PType_278616;

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Type_278616 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct FieldSig_1282 {
    byte FIELD; // Magic (0x06)
    struct Type_278616 ELEMENT_TYPE_VALUETYPE;
};

struct Blob_FieldSig_1282 {
    byte Size; // coded integer - blob size
    struct FieldSig_1282 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1666 Blob_LocalVarSig_1666, *PBlob_LocalVarSig_1666;

typedef struct LocalVarSig_1666 LocalVarSig_1666, *PLocalVarSig_1666;

typedef struct Type_279001 Type_279001, *PType_279001;

typedef struct Type_279002 Type_279002, *PType_279002;

typedef struct Type_279003 Type_279003, *PType_279003;

typedef struct Type_279004 Type_279004, *PType_279004;

typedef struct Type_279005 Type_279005, *PType_279005;

typedef struct Type_279006 Type_279006, *PType_279006;

typedef struct Type_279008 Type_279008, *PType_279008;

typedef struct Type_279010 Type_279010, *PType_279010;

struct Type_279001 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279002 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279003 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279004 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279005 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279010 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_279007 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279009 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279006 {
    struct SzArray_279007 ELEMENT_TYPE_SZARRAY;
};

struct Type_279008 {
    struct SzArray_279009 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_1666 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279001 Type;
    struct Type_279002 Type;
    struct Type_279003 Type;
    struct Type_279004 Type;
    struct Type_279005 Type;
    struct Type_279006 Type;
    struct Type_279008 Type;
    struct Type_279010 Type;
};

struct Blob_LocalVarSig_1666 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1666 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_FieldSig_1287 Blob_FieldSig_1287, *PBlob_FieldSig_1287;

typedef struct FieldSig_1287 FieldSig_1287, *PFieldSig_1287;

typedef struct Type_278621 Type_278621, *PType_278621;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278621 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_1287 {
    byte FIELD; // Magic (0x06)
    struct Type_278621 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_1287 {
    byte Size; // coded integer - blob size
    struct FieldSig_1287 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_502 Blob_MethodRefSig_502, *PBlob_MethodRefSig_502;

typedef struct MethodRefSig_502 MethodRefSig_502, *PMethodRefSig_502;

typedef struct Type_277837 Type_277837, *PType_277837;

typedef struct Type_277838 Type_277838, *PType_277838;

struct Type_277837 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277838 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_502 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277837 RetType;
    struct Type_277838 Param0;
};

struct Blob_MethodRefSig_502 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_502 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2804 Blob_MethodRefSig_2804, *PBlob_MethodRefSig_2804;

typedef struct MethodRefSig_2804 MethodRefSig_2804, *PMethodRefSig_2804;

typedef struct Type_280139 Type_280139, *PType_280139;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280139 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2804 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280139 RetType;
};

struct Blob_MethodRefSig_2804 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2804 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_823 Blob_MethodDefSig_823, *PBlob_MethodDefSig_823;

typedef struct MethodDefSig_823 MethodDefSig_823, *PMethodDefSig_823;

typedef struct Type_278158 Type_278158, *PType_278158;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278158 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_823 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278158 RetType;
};

struct Blob_MethodDefSig_823 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_823 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_1956 Blob_MethodRefSig_1956, *PBlob_MethodRefSig_1956;

typedef struct MethodRefSig_1956 MethodRefSig_1956, *PMethodRefSig_1956;

typedef struct Type_279291 Type_279291, *PType_279291;

typedef struct Type_279292 Type_279292, *PType_279292;

typedef struct Type_279294 Type_279294, *PType_279294;

struct Type_279291 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ELEMENT_TYPE_VAR_279293 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279295 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_279292 {
    struct ELEMENT_TYPE_VAR_279293 ELEMENT_TYPE_VAR;
};

struct Type_279294 {
    struct ELEMENT_TYPE_VAR_279295 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_1956 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279291 RetType;
    struct Type_279292 Param0;
    struct Type_279294 Param1;
};

struct Blob_MethodRefSig_1956 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1956 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2923 Blob_Generic_2923, *PBlob_Generic_2923;

struct Blob_Generic_2923 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2928 Blob_Generic_2928, *PBlob_Generic_2928;

struct Blob_Generic_2928 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_FieldSig_1277 Blob_FieldSig_1277, *PBlob_FieldSig_1277;

typedef struct FieldSig_1277 FieldSig_1277, *PFieldSig_1277;

typedef struct Type_278611 Type_278611, *PType_278611;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278611 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_1277 {
    byte FIELD; // Magic (0x06)
    struct Type_278611 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_1277 {
    byte Size; // coded integer - blob size
    struct FieldSig_1277 FieldSig; // Type information for Field
};

typedef struct Blob_MethodDefSig_818 Blob_MethodDefSig_818, *PBlob_MethodDefSig_818;

typedef struct MethodDefSig_818 MethodDefSig_818, *PMethodDefSig_818;

typedef struct Type_278153 Type_278153, *PType_278153;

typedef struct Type_278154 Type_278154, *PType_278154;

struct Type_278153 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278154 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct MethodDefSig_818 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278153 RetType;
    struct Type_278154 Param0;
};

struct Blob_MethodDefSig_818 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_818 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2933 Blob_Generic_2933, *PBlob_Generic_2933;

struct Blob_Generic_2933 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2939 Blob_Generic_2939, *PBlob_Generic_2939;

struct Blob_Generic_2939 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3822 Blob_LocalVarSig_3822, *PBlob_LocalVarSig_3822;

typedef struct LocalVarSig_3822 LocalVarSig_3822, *PLocalVarSig_3822;

typedef struct Type_281157 Type_281157, *PType_281157;

typedef struct Type_281159 Type_281159, *PType_281159;

typedef struct Type_281161 Type_281161, *PType_281161;

typedef struct Type_281163 Type_281163, *PType_281163;

typedef struct Type_281165 Type_281165, *PType_281165;

typedef struct Type_281168 Type_281168, *PType_281168;

typedef struct Type_281171 Type_281171, *PType_281171;

typedef struct Type_281173 Type_281173, *PType_281173;

typedef struct Type_281174 Type_281174, *PType_281174;

typedef struct Type_281181 Type_281181, *PType_281181;

typedef struct Type_281182 Type_281182, *PType_281182;

typedef struct Type_281183 Type_281183, *PType_281183;

typedef struct Type_281185 Type_281185, *PType_281185;

typedef struct Type_281192 Type_281192, *PType_281192;

typedef struct Type_281195 Type_281195, *PType_281195;

typedef struct Type_281197 Type_281197, *PType_281197;

struct Type_281173 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281181 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_281182 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_281197 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_281162 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_281172 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct GenericInstType_281175 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_281186 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_281157 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281159 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281163 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281183 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281195 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281161 {
    struct SzArray_281162 ELEMENT_TYPE_SZARRAY;
};

struct Type_281165 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281168 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281192 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281171 {
    struct SzArray_281172 ELEMENT_TYPE_SZARRAY;
};

struct Type_281174 {
    struct GenericInstType_281175 ELEMENT_TYPE_GENERICINST;
};

struct Type_281185 {
    struct GenericInstType_281186 ELEMENT_TYPE_GENERICINST;
};

struct LocalVarSig_3822 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281157 Type;
    struct Type_281159 Type;
    struct Type_281161 Type;
    struct Type_281163 Type;
    struct Type_281165 Type;
    struct Type_281168 Type;
    struct Type_281171 Type;
    struct Type_281173 Type;
    struct Type_281174 Type;
    struct Type_281181 Type;
    struct Type_281182 Type;
    struct Type_281183 Type;
    struct Type_281185 Type;
    struct Type_281192 Type;
    struct Type_281195 Type;
    struct Type_281197 Type;
};

struct Blob_LocalVarSig_3822 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3822 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_801 Blob_MethodDefSig_801, *PBlob_MethodDefSig_801;

typedef struct MethodDefSig_801 MethodDefSig_801, *PMethodDefSig_801;

typedef struct Type_278136 Type_278136, *PType_278136;

struct Type_278136 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodDefSig_801 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278136 RetType;
};

struct Blob_MethodDefSig_801 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_801 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_805 Blob_MethodDefSig_805, *PBlob_MethodDefSig_805;

typedef struct MethodDefSig_805 MethodDefSig_805, *PMethodDefSig_805;

typedef struct Type_278140 Type_278140, *PType_278140;

typedef struct Type_278141 Type_278141, *PType_278141;

typedef struct Type_278143 Type_278143, *PType_278143;

typedef struct Type_278145 Type_278145, *PType_278145;

typedef struct Type_278147 Type_278147, *PType_278147;

typedef struct Type_278148 Type_278148, *PType_278148;

typedef struct Type_278149 Type_278149, *PType_278149;

struct Type_278140 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278147 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278148 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278149 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_278141 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278143 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278145 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_805 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278140 RetType;
    struct Type_278141 Param0;
    struct Type_278143 Param1;
    struct Type_278145 Param2;
    struct Type_278147 Param3;
    struct Type_278148 Param4;
    struct Type_278149 Param5;
};

struct Blob_MethodDefSig_805 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_805 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2945 Blob_Generic_2945, *PBlob_Generic_2945;

struct Blob_Generic_2945 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_952 Blob_MethodRefSig_952, *PBlob_MethodRefSig_952;

typedef struct MethodRefSig_952 MethodRefSig_952, *PMethodRefSig_952;

typedef struct Type_278287 Type_278287, *PType_278287;

typedef struct Type_278288 Type_278288, *PType_278288;

struct Type_278287 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278288 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodRefSig_952 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278287 RetType;
    struct Type_278288 Param0;
};

struct Blob_MethodRefSig_952 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_952 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_2951 Blob_LocalVarSig_2951, *PBlob_LocalVarSig_2951;

typedef struct LocalVarSig_2951 LocalVarSig_2951, *PLocalVarSig_2951;

typedef struct Type_280286 Type_280286, *PType_280286;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280286 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2951 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280286 Type;
};

struct Blob_LocalVarSig_2951 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2951 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2951 Blob_Generic_2951, *PBlob_Generic_2951;

struct Blob_Generic_2951 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3804 Blob_Generic_3804, *PBlob_Generic_3804;

struct Blob_Generic_3804 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_1626 Blob_Generic_1626, *PBlob_Generic_1626;

struct Blob_Generic_1626 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_2957 Blob_Generic_2957, *PBlob_Generic_2957;

struct Blob_Generic_2957 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1626 Blob_LocalVarSig_1626, *PBlob_LocalVarSig_1626;

typedef struct LocalVarSig_1626 LocalVarSig_1626, *PLocalVarSig_1626;

typedef struct Type_278961 Type_278961, *PType_278961;

typedef struct Type_278962 Type_278962, *PType_278962;

typedef struct Type_278964 Type_278964, *PType_278964;

typedef struct Type_278966 Type_278966, *PType_278966;

typedef struct Type_278967 Type_278967, *PType_278967;

struct Type_278961 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278966 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278967 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_278963 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_278965 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_278962 {
    struct SzArray_278963 ELEMENT_TYPE_SZARRAY;
};

struct Type_278964 {
    struct SzArray_278965 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_1626 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278961 Type;
    struct Type_278962 Type;
    struct Type_278964 Type;
    struct Type_278966 Type;
    struct Type_278967 Type;
};

struct Blob_LocalVarSig_1626 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1626 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_2957 Blob_LocalVarSig_2957, *PBlob_LocalVarSig_2957;

typedef struct LocalVarSig_2957 LocalVarSig_2957, *PLocalVarSig_2957;

typedef struct Type_280292 Type_280292, *PType_280292;

typedef struct Type_280294 Type_280294, *PType_280294;

struct Type_280294 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280292 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2957 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280292 Type;
    struct Type_280294 Type;
};

struct Blob_LocalVarSig_2957 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2957 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_1297 Blob_LocalVarSig_1297, *PBlob_LocalVarSig_1297;

typedef struct LocalVarSig_1297 LocalVarSig_1297, *PLocalVarSig_1297;

typedef struct Type_278632 Type_278632, *PType_278632;

typedef struct Type_278634 Type_278634, *PType_278634;

typedef struct Type_278635 Type_278635, *PType_278635;

struct Type_278634 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278635 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278632 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_1297 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278632 Type;
    struct Type_278634 Type;
    struct Type_278635 Type;
};

struct Blob_LocalVarSig_1297 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1297 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_462 Blob_MethodDefSig_462, *PBlob_MethodDefSig_462;

typedef struct MethodDefSig_462 MethodDefSig_462, *PMethodDefSig_462;

typedef struct Type_277797 Type_277797, *PType_277797;

typedef struct Type_277799 Type_277799, *PType_277799;

typedef struct Type_277800 Type_277800, *PType_277800;

struct Type_277799 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277800 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277797 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_462 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277797 RetType;
    struct Type_277799 Param0;
    struct Type_277800 Param1;
};

struct Blob_MethodDefSig_462 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_462 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_3478 Blob_LocalVarSig_3478, *PBlob_LocalVarSig_3478;

typedef struct LocalVarSig_3478 LocalVarSig_3478, *PLocalVarSig_3478;

typedef struct Type_280813 Type_280813, *PType_280813;

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct Type_280813 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_3478 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280813 Type;
};

struct Blob_LocalVarSig_3478 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3478 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_469 Blob_MethodDefSig_469, *PBlob_MethodDefSig_469;

typedef struct MethodDefSig_469 MethodDefSig_469, *PMethodDefSig_469;

typedef struct Type_277804 Type_277804, *PType_277804;

typedef struct Type_277805 Type_277805, *PType_277805;

typedef struct Type_277807 Type_277807, *PType_277807;

typedef struct Type_277809 Type_277809, *PType_277809;

typedef struct Type_277810 Type_277810, *PType_277810;

struct Type_277804 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277809 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_277811 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_277805 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277807 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277810 {
    struct GenericInstType_277811 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_469 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277804 RetType;
    struct Type_277805 Param0;
    struct Type_277807 Param1;
    struct Type_277809 Param2;
    struct Type_277810 Param3;
};

struct Blob_MethodDefSig_469 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_469 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1193 Blob_Generic_1193, *PBlob_Generic_1193;

struct Blob_Generic_1193 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2040 Blob_Generic_2040, *PBlob_Generic_2040;

struct Blob_Generic_2040 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1197 Blob_Generic_1197, *PBlob_Generic_1197;

struct Blob_Generic_1197 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2044 Blob_Generic_2044, *PBlob_Generic_2044;

struct Blob_Generic_2044 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_4223 Blob_Generic_4223, *PBlob_Generic_4223;

struct Blob_Generic_4223 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1912 Blob_MethodRefSig_1912, *PBlob_MethodRefSig_1912;

typedef struct MethodRefSig_1912 MethodRefSig_1912, *PMethodRefSig_1912;

typedef struct Type_279247 Type_279247, *PType_279247;

typedef struct Type_279250 Type_279250, *PType_279250;

typedef struct Type_279253 Type_279253, *PType_279253;

typedef struct Type_279254 Type_279254, *PType_279254;

typedef struct Type_279257 Type_279257, *PType_279257;

struct Type_279253 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict18 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x67
};

struct GenericInstType_279258 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Type_279247 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279254 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279250 {
    struct ValueType.conflict18 ELEMENT_TYPE_VALUETYPE;
};

struct Type_279257 {
    struct GenericInstType_279258 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_1912 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279247 RetType;
    struct Type_279250 Param0;
    struct Type_279253 Param1;
    struct Type_279254 Param2;
    struct Type_279257 Param3;
};

struct Blob_MethodRefSig_1912 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1912 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2050 Blob_Generic_2050, *PBlob_Generic_2050;

struct Blob_Generic_2050 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_454 Blob_MethodDefSig_454, *PBlob_MethodDefSig_454;

typedef struct MethodDefSig_454 MethodDefSig_454, *PMethodDefSig_454;

typedef struct Type_277789 Type_277789, *PType_277789;

typedef struct Type_277791 Type_277791, *PType_277791;

typedef struct Type_277792 Type_277792, *PType_277792;

typedef struct Type_277793 Type_277793, *PType_277793;

struct Type_277791 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277792 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277793 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_277790 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277789 {
    struct SzArray_277790 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_454 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277789 RetType;
    struct Type_277791 Param0;
    struct Type_277792 Param1;
    struct Type_277793 Param2;
};

struct Blob_MethodDefSig_454 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_454 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_4232 Blob_Generic_4232, *PBlob_Generic_4232;

struct Blob_Generic_4232 {
    byte Size; // coded integer - blob size
    byte Generic[30]; // Undefined blob contents
};

typedef struct Blob_Generic_2058 Blob_Generic_2058, *PBlob_Generic_2058;

struct Blob_Generic_2058 {
    byte Size; // coded integer - blob size
    byte Generic[18]; // Undefined blob contents
};

typedef struct Blob_Generic_3387 Blob_Generic_3387, *PBlob_Generic_3387;

struct Blob_Generic_3387 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1901 Blob_MethodRefSig_1901, *PBlob_MethodRefSig_1901;

typedef struct MethodRefSig_1901 MethodRefSig_1901, *PMethodRefSig_1901;

typedef struct Type_279236 Type_279236, *PType_279236;

typedef struct Type_279238 Type_279238, *PType_279238;

typedef struct Type_279240 Type_279240, *PType_279240;

typedef struct Type_279242 Type_279242, *PType_279242;

struct ELEMENT_TYPE_VAR_279237 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279239 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279241 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279243 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_279236 {
    struct ELEMENT_TYPE_VAR_279237 ELEMENT_TYPE_VAR;
};

struct Type_279238 {
    struct ELEMENT_TYPE_VAR_279239 ELEMENT_TYPE_VAR;
};

struct Type_279240 {
    struct ELEMENT_TYPE_VAR_279241 ELEMENT_TYPE_VAR;
};

struct Type_279242 {
    struct ELEMENT_TYPE_VAR_279243 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_1901 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279236 RetType;
    struct Type_279238 Param0;
    struct Type_279240 Param1;
    struct Type_279242 Param2;
};

struct Blob_MethodRefSig_1901 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1901 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodSpecSig_1218 Blob_MethodSpecSig_1218, *PBlob_MethodSpecSig_1218;

typedef struct MethodSpecSig_1218 MethodSpecSig_1218, *PMethodSpecSig_1218;

struct MethodSpecSig_1218 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    enum TypeCode Type0;
};

struct Blob_MethodSpecSig_1218 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_1218 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_MethodDefSig_442 Blob_MethodDefSig_442, *PBlob_MethodDefSig_442;

typedef struct MethodDefSig_442 MethodDefSig_442, *PMethodDefSig_442;

typedef struct Type_277777 Type_277777, *PType_277777;

typedef struct Type_277778 Type_277778, *PType_277778;

typedef struct Type_277780 Type_277780, *PType_277780;

typedef struct Type_277781 Type_277781, *PType_277781;

struct Type_277777 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277780 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_277782 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_277778 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277781 {
    struct GenericInstType_277782 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_442 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277777 RetType;
    struct Type_277778 Param0;
    struct Type_277780 Param1;
    struct Type_277781 Param2;
};

struct Blob_MethodDefSig_442 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_442 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_3396 Blob_Generic_3396, *PBlob_Generic_3396;

struct Blob_Generic_3396 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_591 Blob_Generic_591, *PBlob_Generic_591;

struct Blob_Generic_591 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1264 Blob_LocalVarSig_1264, *PBlob_LocalVarSig_1264;

typedef struct LocalVarSig_1264 LocalVarSig_1264, *PLocalVarSig_1264;

typedef struct Type_278599 Type_278599, *PType_278599;

typedef struct Type_278600 Type_278600, *PType_278600;

typedef struct Type_278601 Type_278601, *PType_278601;

typedef struct Type_278604 Type_278604, *PType_278604;

typedef struct Type_278606 Type_278606, *PType_278606;

typedef struct Type_278607 Type_278607, *PType_278607;

typedef struct Type_278608 Type_278608, *PType_278608;

struct Type_278599 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278600 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278606 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278607 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_278608 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278601 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278604 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_1264 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278599 Type;
    struct Type_278600 Type;
    struct Type_278601 Type;
    struct Type_278604 Type;
    struct Type_278606 Type;
    struct Type_278607 Type;
    struct Type_278608 Type;
};

struct Blob_LocalVarSig_1264 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1264 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_436 Blob_MethodDefSig_436, *PBlob_MethodDefSig_436;

typedef struct MethodDefSig_436 MethodDefSig_436, *PMethodDefSig_436;

typedef struct Type_277771 Type_277771, *PType_277771;

typedef struct Type_277772 Type_277772, *PType_277772;

struct Type_277771 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277772 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_436 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277771 RetType;
    struct Type_277772 Param0;
};

struct Blob_MethodDefSig_436 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_436 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2113 Blob_LocalVarSig_2113, *PBlob_LocalVarSig_2113;

typedef struct LocalVarSig_2113 LocalVarSig_2113, *PLocalVarSig_2113;

typedef struct Type_279448 Type_279448, *PType_279448;

typedef struct Type_279450 Type_279450, *PType_279450;

typedef struct Type_279451 Type_279451, *PType_279451;

typedef struct Type_279453 Type_279453, *PType_279453;

typedef struct Type_279455 Type_279455, *PType_279455;

typedef struct Type_279457 Type_279457, *PType_279457;

typedef struct Type_279458 Type_279458, *PType_279458;

typedef struct Type_279460 Type_279460, *PType_279460;

typedef struct Type_279465 Type_279465, *PType_279465;

typedef struct Type_279467 Type_279467, *PType_279467;

typedef struct Type_279469 Type_279469, *PType_279469;

typedef struct Type_279470 Type_279470, *PType_279470;

struct Type_279450 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279457 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279469 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279470 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279454 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct GenericInstType_279461 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_279448 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279451 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279455 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279458 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279465 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279467 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279453 {
    struct SzArray_279454 ELEMENT_TYPE_SZARRAY;
};

struct Type_279460 {
    struct GenericInstType_279461 ELEMENT_TYPE_GENERICINST;
};

struct LocalVarSig_2113 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279448 Type;
    struct Type_279450 Type;
    struct Type_279451 Type;
    struct Type_279453 Type;
    struct Type_279455 Type;
    struct Type_279457 Type;
    struct Type_279458 Type;
    struct Type_279460 Type;
    struct Type_279465 Type;
    struct Type_279467 Type;
    struct Type_279469 Type;
    struct Type_279470 Type;
};

struct Blob_LocalVarSig_2113 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2113 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_2596 Blob_LocalVarSig_2596, *PBlob_LocalVarSig_2596;

typedef struct LocalVarSig_2596 LocalVarSig_2596, *PLocalVarSig_2596;

typedef struct Type_279931 Type_279931, *PType_279931;

typedef struct Type_279933 Type_279933, *PType_279933;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279934 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279931 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279933 {
    struct SzArray_279934 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2596 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279931 Type;
    struct Type_279933 Type;
};

struct Blob_LocalVarSig_2596 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2596 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2077 Blob_Generic_2077, *PBlob_Generic_2077;

struct Blob_Generic_2077 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_596 Blob_Generic_596, *PBlob_Generic_596;

struct Blob_Generic_596 {
    byte Size; // coded integer - blob size
    byte Generic[60]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3449 Blob_LocalVarSig_3449, *PBlob_LocalVarSig_3449;

typedef struct LocalVarSig_3449 LocalVarSig_3449, *PLocalVarSig_3449;

typedef struct Type_280784 Type_280784, *PType_280784;

typedef struct Type_280787 Type_280787, *PType_280787;

typedef struct Type_280790 Type_280790, *PType_280790;

typedef struct Type_280791 Type_280791, *PType_280791;

typedef struct Type_280792 Type_280792, *PType_280792;

typedef struct Type_280793 Type_280793, *PType_280793;

typedef struct Type_280796 Type_280796, *PType_280796;

struct Type_280790 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280791 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280792 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280796 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280784 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280787 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280793 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3449 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280784 Type;
    struct Type_280787 Type;
    struct Type_280790 Type;
    struct Type_280791 Type;
    struct Type_280792 Type;
    struct Type_280793 Type;
    struct Type_280796 Type;
};

struct Blob_LocalVarSig_3449 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3449 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2082 Blob_Generic_2082, *PBlob_Generic_2082;

struct Blob_Generic_2082 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_183 Blob_Generic_183, *PBlob_Generic_183;

struct Blob_Generic_183 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2581 Blob_LocalVarSig_2581, *PBlob_LocalVarSig_2581;

typedef struct LocalVarSig_2581 LocalVarSig_2581, *PLocalVarSig_2581;

typedef struct Type_279916 Type_279916, *PType_279916;

typedef struct Type_279917 Type_279917, *PType_279917;

struct Type_279916 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct ValueType.conflict11 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x44
};

struct Type_279917 {
    struct ValueType.conflict11 ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_2581 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279916 Type;
    struct Type_279917 Type;
};

struct Blob_LocalVarSig_2581 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2581 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_187 Blob_Generic_187, *PBlob_Generic_187;

struct Blob_Generic_187 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2088 Blob_Generic_2088, *PBlob_Generic_2088;

struct Blob_Generic_2088 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_426 Blob_MethodDefSig_426, *PBlob_MethodDefSig_426;

typedef struct MethodDefSig_426 MethodDefSig_426, *PMethodDefSig_426;

typedef struct Type_277761 Type_277761, *PType_277761;

typedef struct Type_277763 Type_277763, *PType_277763;

typedef struct Type_277764 Type_277764, *PType_277764;

typedef struct Type_277765 Type_277765, *PType_277765;

struct Type_277763 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277764 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_277767 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277761 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277765 {
    enum TypeCode ELEMENT_TYPE_BYREF; // By Reference
    struct SzArray_277767 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_426 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277761 RetType;
    struct Type_277763 Param0;
    struct Type_277764 Param1;
    struct Type_277765 Param2;
};

struct Blob_MethodDefSig_426 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_426 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_CustomAttrib_4223 Blob_CustomAttrib_4223, *PBlob_CustomAttrib_4223;

struct CustomAttrib_4223 {
    word PROLOG; // Magic (0x0001)
    dword FixedArg_0; // Elem (ELEMENT_TYPE_I4)
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4223 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4223 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_FieldSig_1679 Blob_FieldSig_1679, *PBlob_FieldSig_1679;

typedef struct FieldSig_1679 FieldSig_1679, *PFieldSig_1679;

typedef struct Type_279013 Type_279013, *PType_279013;

struct GenericInstType_279014 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279019 Type; // Generic Type
};

struct Type_279013 {
    struct GenericInstType_279014 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_1679 {
    byte FIELD; // Magic (0x06)
    struct Type_279013 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_1679 {
    byte Size; // coded integer - blob size
    struct FieldSig_1679 FieldSig; // Type information for Field
};

typedef struct Blob_CustomAttrib_4232 Blob_CustomAttrib_4232, *PBlob_CustomAttrib_4232;

struct CustomAttrib_4232 {
    word PROLOG; // Magic (0x0001)
    word NumNamed; // Number of NamedArgs to follow
    byte FieldOrProp; // PROPERTY
    byte FieldOrPropType; // ELEMENT_TYPE_BOOLEAN
    byte PackedLen;
    char FieldOrPropName[23];
};

struct Blob_CustomAttrib_4232 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4232 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_ConstantSig_1046 Blob_ConstantSig_1046, *PBlob_ConstantSig_1046;

typedef struct ConstantSig_1046 ConstantSig_1046, *PConstantSig_1046;

struct ConstantSig_1046 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_1046 {
    byte Size; // coded integer - blob size
    struct ConstantSig_1046 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_2094 Blob_Generic_2094, *PBlob_Generic_2094;

struct Blob_Generic_2094 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_894 Blob_MethodDefSig_894, *PBlob_MethodDefSig_894;

typedef struct MethodDefSig_894 MethodDefSig_894, *PMethodDefSig_894;

typedef struct Type_278229 Type_278229, *PType_278229;

typedef struct Type_278230 Type_278230, *PType_278230;

struct Type_278229 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278230 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_894 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278229 RetType;
    struct Type_278230 Param0;
};

struct Blob_MethodDefSig_894 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_894 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_177 Blob_Generic_177, *PBlob_Generic_177;

struct Blob_Generic_177 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_PropertySig_1042 Blob_PropertySig_1042, *PBlob_PropertySig_1042;

typedef struct PropertySig_1042 PropertySig_1042, *PPropertySig_1042;

typedef struct Type_278377 Type_278377, *PType_278377;

struct Type_278377 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct PropertySig_1042 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_278377 RetType; // Return type
};

struct Blob_PropertySig_1042 {
    byte Size; // coded integer - blob size
    struct PropertySig_1042 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_MethodRefSig_3293 Blob_MethodRefSig_3293, *PBlob_MethodRefSig_3293;

typedef struct MethodRefSig_3293 MethodRefSig_3293, *PMethodRefSig_3293;

typedef struct Type_280628 Type_280628, *PType_280628;

typedef struct Type_280630 Type_280630, *PType_280630;

struct ELEMENT_TYPE_VAR_280629 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_280631 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_280628 {
    struct ELEMENT_TYPE_VAR_280629 ELEMENT_TYPE_VAR;
};

struct Type_280630 {
    struct ELEMENT_TYPE_VAR_280631 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_3293 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280628 RetType;
    struct Type_280630 Param0;
};

struct Blob_MethodRefSig_3293 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3293 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_3895 Blob_LocalVarSig_3895, *PBlob_LocalVarSig_3895;

typedef struct LocalVarSig_3895 LocalVarSig_3895, *PLocalVarSig_3895;

typedef struct Type_281230 Type_281230, *PType_281230;

typedef struct Type_281233 Type_281233, *PType_281233;

typedef struct Type_281234 Type_281234, *PType_281234;

typedef struct Type_281235 Type_281235, *PType_281235;

typedef struct Type_281237 Type_281237, *PType_281237;

typedef struct Type_281238 Type_281238, *PType_281238;

typedef struct Type_281241 Type_281241, *PType_281241;

typedef struct Type_281242 Type_281242, *PType_281242;

struct Type_281233 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281234 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct Type_281237 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281241 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281242 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_281236 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281230 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281238 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281235 {
    struct SzArray_281236 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3895 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281230 Type;
    struct Type_281233 Type;
    struct Type_281234 Type;
    struct Type_281235 Type;
    struct Type_281237 Type;
    struct Type_281238 Type;
    struct Type_281241 Type;
    struct Type_281242 Type;
};

struct Blob_LocalVarSig_3895 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3895 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_CustomAttrib_4208 Blob_CustomAttrib_4208, *PBlob_CustomAttrib_4208;

struct CustomAttrib_4208 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[9];
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4208 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4208 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_LocalVarSig_1235 Blob_LocalVarSig_1235, *PBlob_LocalVarSig_1235;

typedef struct LocalVarSig_1235 LocalVarSig_1235, *PLocalVarSig_1235;

typedef struct Type_278570 Type_278570, *PType_278570;

typedef struct Type_278572 Type_278572, *PType_278572;

typedef struct Type_278579 Type_278579, *PType_278579;

typedef struct Type_278581 Type_278581, *PType_278581;

struct Type_278581 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278573 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_278570 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278579 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278572 {
    struct GenericInstType_278573 ELEMENT_TYPE_GENERICINST;
};

struct LocalVarSig_1235 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278570 Type;
    struct Type_278572 Type;
    struct Type_278579 Type;
    struct Type_278581 Type;
};

struct Blob_LocalVarSig_1235 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1235 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_884 Blob_MethodDefSig_884, *PBlob_MethodDefSig_884;

typedef struct MethodDefSig_884 MethodDefSig_884, *PMethodDefSig_884;

typedef struct Type_278219 Type_278219, *PType_278219;

typedef struct Type_278220 Type_278220, *PType_278220;

typedef struct Type_278221 Type_278221, *PType_278221;

typedef struct Type_278222 Type_278222, *PType_278222;

typedef struct Type_278223 Type_278223, *PType_278223;

typedef struct Type_278224 Type_278224, *PType_278224;

typedef struct Type_278225 Type_278225, *PType_278225;

struct Type_278219 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278220 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278221 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278222 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278223 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278224 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278225 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_884 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278219 RetType;
    struct Type_278220 Param0;
    struct Type_278221 Param1;
    struct Type_278222 Param2;
    struct Type_278223 Param3;
    struct Type_278224 Param4;
    struct Type_278225 Param5;
};

struct Blob_MethodDefSig_884 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_884 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2564 Blob_LocalVarSig_2564, *PBlob_LocalVarSig_2564;

typedef struct LocalVarSig_2564 LocalVarSig_2564, *PLocalVarSig_2564;

typedef struct Type_279899 Type_279899, *PType_279899;

typedef struct Type_279900 Type_279900, *PType_279900;

typedef struct Type_279902 Type_279902, *PType_279902;

typedef struct Type_279905 Type_279905, *PType_279905;

struct Type_279899 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279905 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict13 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x4e
};

struct Type_279900 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279902 {
    struct ValueType.conflict13 ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_2564 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279899 Type;
    struct Type_279900 Type;
    struct Type_279902 Type;
    struct Type_279905 Type;
};

struct Blob_LocalVarSig_2564 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2564 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_405 Blob_MethodDefSig_405, *PBlob_MethodDefSig_405;

typedef struct MethodDefSig_405 MethodDefSig_405, *PMethodDefSig_405;

typedef struct Type_277740 Type_277740, *PType_277740;

typedef struct Type_277741 Type_277741, *PType_277741;

typedef struct Type_277742 Type_277742, *PType_277742;

typedef struct Type_277747 Type_277747, *PType_277747;

typedef struct Type_277752 Type_277752, *PType_277752;

struct Type_277740 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277741 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct GenericInstType_277743 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_277748 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_277753 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_277742 {
    struct GenericInstType_277743 ELEMENT_TYPE_GENERICINST;
};

struct Type_277747 {
    struct GenericInstType_277748 ELEMENT_TYPE_GENERICINST;
};

struct Type_277752 {
    struct GenericInstType_277753 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_405 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277740 RetType;
    struct Type_277741 Param0;
    struct Type_277742 Param1;
    struct Type_277747 Param2;
    struct Type_277752 Param3;
};

struct Blob_MethodDefSig_405 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_405 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodSpecSig_3804 Blob_MethodSpecSig_3804, *PBlob_MethodSpecSig_3804;

typedef struct MethodSpecSig_3804 MethodSpecSig_3804, *PMethodSpecSig_3804;

struct GenericInstType_281140 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct MethodSpecSig_3804 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    struct GenericInstType_281140 Type0;
};

struct Blob_MethodSpecSig_3804 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_3804 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_MethodDefSig_875 Blob_MethodDefSig_875, *PBlob_MethodDefSig_875;

typedef struct MethodDefSig_875 MethodDefSig_875, *PMethodDefSig_875;

typedef struct Type_278210 Type_278210, *PType_278210;

typedef struct Type_278211 Type_278211, *PType_278211;

typedef struct Type_278213 Type_278213, *PType_278213;

typedef struct Type_278214 Type_278214, *PType_278214;

struct Type_278210 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278213 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeDef: Row 0x9
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278211 {
    struct ValueType.conflict ELEMENT_TYPE_VALUETYPE;
};

struct Type_278214 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_875 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278210 RetType;
    struct Type_278211 Param0;
    struct Type_278213 Param1;
    struct Type_278214 Param2;
};

struct Blob_MethodDefSig_875 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_875 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_PropertySig_1020 Blob_PropertySig_1020, *PBlob_PropertySig_1020;

typedef struct PropertySig_1020 PropertySig_1020, *PPropertySig_1020;

typedef struct Type_278355 Type_278355, *PType_278355;

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct Type_278355 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct PropertySig_1020 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_278355 RetType; // Return type
};

struct Blob_PropertySig_1020 {
    byte Size; // coded integer - blob size
    struct PropertySig_1020 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_MethodRefSig_540 Blob_MethodRefSig_540, *PBlob_MethodRefSig_540;

typedef struct MethodRefSig_540 MethodRefSig_540, *PMethodRefSig_540;

typedef struct Type_277875 Type_277875, *PType_277875;

typedef struct Type_277876 Type_277876, *PType_277876;

struct Type_277875 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277876 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodRefSig_540 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277875 RetType;
    struct Type_277876 Param0;
};

struct Blob_MethodRefSig_540 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_540 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_187 Blob_MethodDefSig_187, *PBlob_MethodDefSig_187;

typedef struct MethodDefSig_187 MethodDefSig_187, *PMethodDefSig_187;

typedef struct Type_277522 Type_277522, *PType_277522;

typedef struct Type_277523 Type_277523, *PType_277523;

typedef struct Type_277525 Type_277525, *PType_277525;

typedef struct Type_277526 Type_277526, *PType_277526;

struct Type_277522 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_277525 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277526 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277523 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_187 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277522 RetType;
    struct Type_277523 Param0;
    struct Type_277525 Param1;
    struct Type_277526 Param2;
};

struct Blob_MethodDefSig_187 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_187 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1592 Blob_Generic_1592, *PBlob_Generic_1592;

struct Blob_Generic_1592 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3774 Blob_Generic_3774, *PBlob_Generic_3774;

struct Blob_Generic_3774 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_426 Blob_Generic_426, *PBlob_Generic_426;

struct Blob_Generic_426 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_2444 Blob_Generic_2444, *PBlob_Generic_2444;

struct Blob_Generic_2444 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_Generic_1114 Blob_Generic_1114, *PBlob_Generic_1114;

struct Blob_Generic_1114 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1598 Blob_Generic_1598, *PBlob_Generic_1598;

struct Blob_Generic_1598 {
    byte Size; // coded integer - blob size
    byte Generic[27]; // Undefined blob contents
};

typedef struct Blob_Generic_3779 Blob_Generic_3779, *PBlob_Generic_3779;

struct Blob_Generic_3779 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3141 Blob_MethodRefSig_3141, *PBlob_MethodRefSig_3141;

typedef struct MethodRefSig_3141 MethodRefSig_3141, *PMethodRefSig_3141;

typedef struct Type_280476 Type_280476, *PType_280476;

typedef struct Type_280477 Type_280477, *PType_280477;

typedef struct Type_280480 Type_280480, *PType_280480;

typedef struct Type_280481 Type_280481, *PType_280481;

typedef struct Type_280482 Type_280482, *PType_280482;

typedef struct Type_280483 Type_280483, *PType_280483;

struct Type_280476 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280480 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280481 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280482 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280483 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280477 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3141 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280476 RetType;
    struct Type_280477 Param0;
    struct Type_280480 Param1;
    struct Type_280481 Param2;
    struct Type_280482 Param3;
    struct Type_280483 Param4;
};

struct Blob_MethodRefSig_3141 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3141 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_195 Blob_MethodDefSig_195, *PBlob_MethodDefSig_195;

typedef struct MethodDefSig_195 MethodDefSig_195, *PMethodDefSig_195;

typedef struct Type_277530 Type_277530, *PType_277530;

typedef struct Type_277531 Type_277531, *PType_277531;

typedef struct Type_277533 Type_277533, *PType_277533;

typedef struct Type_277534 Type_277534, *PType_277534;

struct Type_277530 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277533 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277534 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277531 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_195 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277530 RetType;
    struct Type_277531 Param0;
    struct Type_277533 Param1;
    struct Type_277534 Param2;
};

struct Blob_MethodDefSig_195 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_195 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_177 Blob_MethodDefSig_177, *PBlob_MethodDefSig_177;

typedef struct MethodDefSig_177 MethodDefSig_177, *PMethodDefSig_177;

typedef struct Type_277512 Type_277512, *PType_277512;

typedef struct Type_277513 Type_277513, *PType_277513;

struct Type_277512 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_277514 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277513 {
    struct SzArray_277514 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_177 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277512 RetType;
    struct Type_277513 Param0;
};

struct Blob_MethodDefSig_177 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_177 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_13 Blob_Generic_13, *PBlob_Generic_13;

struct Blob_Generic_13 {
    byte Size; // coded integer - blob size
    byte Generic[22]; // Undefined blob contents
};

typedef struct Blob_Generic_3300 Blob_Generic_3300, *PBlob_Generic_3300;

struct Blob_Generic_3300 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_894 Blob_Generic_894, *PBlob_Generic_894;

struct Blob_Generic_894 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1121 Blob_Generic_1121, *PBlob_Generic_1121;

struct Blob_Generic_1121 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_10 Blob_Generic_10, *PBlob_Generic_10;

struct Blob_Generic_10 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_1126 Blob_Generic_1126, *PBlob_Generic_1126;

struct Blob_Generic_1126 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3788 Blob_Generic_3788, *PBlob_Generic_3788;

struct Blob_Generic_3788 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2455 Blob_Generic_2455, *PBlob_Generic_2455;

struct Blob_Generic_2455 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2287 Blob_MethodRefSig_2287, *PBlob_MethodRefSig_2287;

typedef struct MethodRefSig_2287 MethodRefSig_2287, *PMethodRefSig_2287;

typedef struct Type_279622 Type_279622, *PType_279622;

typedef struct Type_279623 Type_279623, *PType_279623;

typedef struct Type_279626 Type_279626, *PType_279626;

struct Type_279622 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279626 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict24 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x7c
};

struct Type_279623 {
    struct ValueType.conflict24 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2287 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279622 RetType;
    struct Type_279623 Param0;
    struct Type_279626 Param1;
};

struct Blob_MethodRefSig_2287 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2287 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3308 Blob_Generic_3308, *PBlob_Generic_3308;

struct Blob_Generic_3308 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2280 Blob_MethodRefSig_2280, *PBlob_MethodRefSig_2280;

typedef struct MethodRefSig_2280 MethodRefSig_2280, *PMethodRefSig_2280;

typedef struct Type_279615 Type_279615, *PType_279615;

typedef struct Type_279618 Type_279618, *PType_279618;

struct Type_279618 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279615 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2280 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279615 RetType;
    struct Type_279618 Param0;
};

struct Blob_MethodRefSig_2280 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2280 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2461 Blob_Generic_2461, *PBlob_Generic_2461;

struct Blob_Generic_2461 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_657 Blob_ConstantSig_657, *PBlob_ConstantSig_657;

typedef struct ConstantSig_657 ConstantSig_657, *PConstantSig_657;

struct ConstantSig_657 {
    wchar16 ELEMENT_TYPE_STRING[28];
};

struct Blob_ConstantSig_657 {
    byte Size; // coded integer - blob size
    struct ConstantSig_657 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_3796 Blob_Generic_3796, *PBlob_Generic_3796;

struct Blob_Generic_3796 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_884 Blob_Generic_884, *PBlob_Generic_884;

struct Blob_Generic_884 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_1132 Blob_Generic_1132, *PBlob_Generic_1132;

struct Blob_Generic_1132 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_405 Blob_Generic_405, *PBlob_Generic_405;

struct Blob_Generic_405 {
    byte Size; // coded integer - blob size
    byte Generic[20]; // Undefined blob contents
};

typedef struct Blob_Generic_2468 Blob_Generic_2468, *PBlob_Generic_2468;

struct Blob_Generic_2468 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1138 Blob_Generic_1138, *PBlob_Generic_1138;

struct Blob_Generic_1138 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_Generic_3313 Blob_Generic_3313, *PBlob_Generic_3313;

struct Blob_Generic_3313 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3123 Blob_MethodRefSig_3123, *PBlob_MethodRefSig_3123;

typedef struct MethodRefSig_3123 MethodRefSig_3123, *PMethodRefSig_3123;

typedef struct Type_280458 Type_280458, *PType_280458;

typedef struct Type_280459 Type_280459, *PType_280459;

typedef struct Type_280462 Type_280462, *PType_280462;

typedef struct Type_280463 Type_280463, *PType_280463;

typedef struct Type_280465 Type_280465, *PType_280465;

typedef struct Type_280468 Type_280468, *PType_280468;

typedef struct Type_280470 Type_280470, *PType_280470;

struct Type_280458 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280462 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict31 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa0
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct ValueType.conflict32 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa1
};

struct Type_280459 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280463 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280465 {
    struct ValueType.conflict31 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280468 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280470 {
    struct ValueType.conflict32 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3123 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280458 RetType;
    struct Type_280459 Param0;
    struct Type_280462 Param1;
    struct Type_280463 Param2;
    struct Type_280465 Param3;
    struct Type_280468 Param4;
    struct Type_280470 Param5;
};

struct Blob_MethodRefSig_3123 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3123 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_2715 Blob_MethodDefSig_2715, *PBlob_MethodDefSig_2715;

typedef struct MethodDefSig_2715 MethodDefSig_2715, *PMethodDefSig_2715;

typedef struct Type_280050 Type_280050, *PType_280050;

typedef struct Type_280051 Type_280051, *PType_280051;

typedef struct Type_280052 Type_280052, *PType_280052;

struct Type_280050 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280051 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280052 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_2715 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_280050 RetType;
    struct Type_280051 Param0;
    struct Type_280052 Param1;
};

struct Blob_MethodDefSig_2715 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_2715 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2472 Blob_Generic_2472, *PBlob_Generic_2472;

struct Blob_Generic_2472 {
    byte Size; // coded integer - blob size
    byte Generic[26]; // Undefined blob contents
};

typedef struct Blob_Generic_3321 Blob_Generic_3321, *PBlob_Generic_3321;

struct Blob_Generic_3321 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_1149 Blob_Generic_1149, *PBlob_Generic_1149;

struct Blob_Generic_1149 {
    byte Size; // coded integer - blob size
    byte Generic[1]; // Undefined blob contents
};

typedef struct Blob_Generic_875 Blob_Generic_875, *PBlob_Generic_875;

struct Blob_Generic_875 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3106 Blob_MethodRefSig_3106, *PBlob_MethodRefSig_3106;

typedef struct MethodRefSig_3106 MethodRefSig_3106, *PMethodRefSig_3106;

typedef struct Type_280441 Type_280441, *PType_280441;

typedef struct Type_280442 Type_280442, *PType_280442;

struct Type_280441 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280442 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3106 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280441 RetType;
    struct Type_280442 Param0;
};

struct Blob_MethodRefSig_3106 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3106 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3329 Blob_Generic_3329, *PBlob_Generic_3329;

struct Blob_Generic_3329 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3113 Blob_MethodRefSig_3113, *PBlob_MethodRefSig_3113;

typedef struct MethodRefSig_3113 MethodRefSig_3113, *PMethodRefSig_3113;

typedef struct Type_280448 Type_280448, *PType_280448;

typedef struct Type_280449 Type_280449, *PType_280449;

typedef struct Type_280451 Type_280451, *PType_280451;

typedef struct Type_280452 Type_280452, *PType_280452;

typedef struct Type_280453 Type_280453, *PType_280453;

typedef struct Type_280454 Type_280454, *PType_280454;

struct Type_280448 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280451 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280452 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280453 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280454 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280449 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3113 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280448 RetType;
    struct Type_280449 Param0;
    struct Type_280451 Param1;
    struct Type_280452 Param2;
    struct Type_280453 Param3;
    struct Type_280454 Param4;
};

struct Blob_MethodRefSig_3113 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3113 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2261 Blob_MethodRefSig_2261, *PBlob_MethodRefSig_2261;

typedef struct MethodRefSig_2261 MethodRefSig_2261, *PMethodRefSig_2261;

typedef struct Type_279596 Type_279596, *PType_279596;

struct SzArray_279597 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279596 {
    struct SzArray_279597 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2261 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279596 RetType;
};

struct Blob_MethodRefSig_2261 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2261 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1151 Blob_Generic_1151, *PBlob_Generic_1151;

struct Blob_Generic_1151 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_462 Blob_Generic_462, *PBlob_Generic_462;

struct Blob_Generic_462 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1156 Blob_Generic_1156, *PBlob_Generic_1156;

struct Blob_Generic_1156 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3337 Blob_Generic_3337, *PBlob_Generic_3337;

struct Blob_Generic_3337 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_469 Blob_Generic_469, *PBlob_Generic_469;

struct Blob_Generic_469 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_Generic_2004 Blob_Generic_2004, *PBlob_Generic_2004;

struct Blob_Generic_2004 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3100 Blob_MethodRefSig_3100, *PBlob_MethodRefSig_3100;

typedef struct MethodRefSig_3100 MethodRefSig_3100, *PMethodRefSig_3100;

typedef struct Type_280435 Type_280435, *PType_280435;

typedef struct Type_280436 Type_280436, *PType_280436;

struct Type_280435 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct SzArray_280437 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_280436 {
    struct SzArray_280437 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3100 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280435 RetType;
    struct Type_280436 Param0;
};

struct Blob_MethodRefSig_3100 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3100 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3581 Blob_MethodRefSig_3581, *PBlob_MethodRefSig_3581;

typedef struct MethodRefSig_3581 MethodRefSig_3581, *PMethodRefSig_3581;

typedef struct Type_280916 Type_280916, *PType_280916;

typedef struct Type_280917 Type_280917, *PType_280917;

typedef struct Type_280918 Type_280918, *PType_280918;

typedef struct Type_280919 Type_280919, *PType_280919;

typedef struct Type_280920 Type_280920, *PType_280920;

typedef struct Type_280921 Type_280921, *PType_280921;

typedef struct Type_280922 Type_280922, *PType_280922;

struct Type_280916 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280917 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280918 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280919 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280920 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280921 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280922 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct MethodRefSig_3581 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280916 RetType;
    struct Type_280917 Param0;
    struct Type_280918 Param1;
    struct Type_280919 Param2;
    struct Type_280920 Param3;
    struct Type_280921 Param4;
    struct Type_280922 Param5;
};

struct Blob_MethodRefSig_3581 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3581 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_ConstantSig_245 Blob_ConstantSig_245, *PBlob_ConstantSig_245;

typedef struct ConstantSig_245 ConstantSig_245, *PConstantSig_245;

struct ConstantSig_245 {
    wchar16 ELEMENT_TYPE_STRING[12];
};

struct Blob_ConstantSig_245 {
    byte Size; // coded integer - blob size
    struct ConstantSig_245 ConstantSig; // Data stored in a constant
};

typedef struct Blob_CustomAttrib_4191 Blob_CustomAttrib_4191, *PBlob_CustomAttrib_4191;

typedef struct CustomAttrib_4191 CustomAttrib_4191, *PCustomAttrib_4191;

struct CustomAttrib_4191 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[11];
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4191 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4191 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_Generic_1162 Blob_Generic_1162, *PBlob_Generic_1162;

struct Blob_Generic_1162 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3340 Blob_Generic_3340, *PBlob_Generic_3340;

struct Blob_Generic_3340 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_454 Blob_Generic_454, *PBlob_Generic_454;

struct Blob_Generic_454 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_59 Blob_Generic_59, *PBlob_Generic_59;

struct Blob_Generic_59 {
    byte Size; // coded integer - blob size
    byte Generic[22]; // Undefined blob contents
};

typedef struct Blob_Generic_1168 Blob_Generic_1168, *PBlob_Generic_1168;

struct Blob_Generic_1168 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2499 Blob_Generic_2499, *PBlob_Generic_2499;

struct Blob_Generic_2499 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3347 Blob_Generic_3347, *PBlob_Generic_3347;

struct Blob_Generic_3347 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2016 Blob_Generic_2016, *PBlob_Generic_2016;

struct Blob_Generic_2016 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3017 Blob_LocalVarSig_3017, *PBlob_LocalVarSig_3017;

typedef struct LocalVarSig_3017 LocalVarSig_3017, *PLocalVarSig_3017;

typedef struct Type_280352 Type_280352, *PType_280352;

typedef struct Type_280353 Type_280353, *PType_280353;

typedef struct Type_280354 Type_280354, *PType_280354;

struct Type_280352 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280353 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Type_280354 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_3017 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280352 Type;
    struct Type_280353 Type;
    struct Type_280354 Type;
};

struct Blob_LocalVarSig_3017 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3017 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_2168 Blob_LocalVarSig_2168, *PBlob_LocalVarSig_2168;

typedef struct LocalVarSig_2168 LocalVarSig_2168, *PLocalVarSig_2168;

typedef struct Type_279503 Type_279503, *PType_279503;

typedef struct Type_279505 Type_279505, *PType_279505;

typedef struct Type_279506 Type_279506, *PType_279506;

typedef struct Type_279508 Type_279508, *PType_279508;

typedef struct Type_279509 Type_279509, *PType_279509;

typedef struct Type_279511 Type_279511, *PType_279511;

struct Type_279505 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279508 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct Type_279511 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279507 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279503 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279509 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279506 {
    struct SzArray_279507 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2168 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279503 Type;
    struct Type_279505 Type;
    struct Type_279506 Type;
    struct Type_279508 Type;
    struct Type_279509 Type;
    struct Type_279511 Type;
};

struct Blob_LocalVarSig_2168 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2168 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2024 Blob_Generic_2024, *PBlob_Generic_2024;

struct Blob_Generic_2024 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3354 Blob_Generic_3354, *PBlob_Generic_3354;

struct Blob_Generic_3354 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_442 Blob_Generic_442, *PBlob_Generic_442;

struct Blob_Generic_442 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_Generic_1176 Blob_Generic_1176, *PBlob_Generic_1176;

struct Blob_Generic_1176 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2028 Blob_Generic_2028, *PBlob_Generic_2028;

struct Blob_Generic_2028 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_2101 Blob_TypeSpec_2101, *PBlob_TypeSpec_2101;

struct GenericInstType_279435 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_2101 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279435 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_4208 Blob_Generic_4208, *PBlob_Generic_4208;

struct Blob_Generic_4208 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2230 Blob_MethodRefSig_2230, *PBlob_MethodRefSig_2230;

typedef struct MethodRefSig_2230 MethodRefSig_2230, *PMethodRefSig_2230;

typedef struct Type_279565 Type_279565, *PType_279565;

typedef struct Type_279566 Type_279566, *PType_279566;

typedef struct Type_279567 Type_279567, *PType_279567;

typedef struct Type_279568 Type_279568, *PType_279568;

typedef struct Type_279569 Type_279569, *PType_279569;

struct Type_279565 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279566 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279567 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279568 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279569 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodRefSig_2230 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279565 RetType;
    struct Type_279566 Param0;
    struct Type_279567 Param1;
    struct Type_279568 Param2;
    struct Type_279569 Param3;
};

struct Blob_MethodRefSig_2230 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2230 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_ConstantSig_220 Blob_ConstantSig_220, *PBlob_ConstantSig_220;

typedef struct ConstantSig_220 ConstantSig_220, *PConstantSig_220;

struct ConstantSig_220 {
    wchar16 ELEMENT_TYPE_STRING[12];
};

struct Blob_ConstantSig_220 {
    byte Size; // coded integer - blob size
    struct ConstantSig_220 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_1180 Blob_Generic_1180, *PBlob_Generic_1180;

struct Blob_Generic_1180 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2032 Blob_Generic_2032, *PBlob_Generic_2032;

struct Blob_Generic_2032 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3360 Blob_Generic_3360, *PBlob_Generic_3360;

struct Blob_Generic_3360 {
    byte Size; // coded integer - blob size
    byte Generic[26]; // Undefined blob contents
};

typedef struct Blob_Generic_36 Blob_Generic_36, *PBlob_Generic_36;

struct Blob_Generic_36 {
    byte Size; // coded integer - blob size
    byte Generic[22]; // Undefined blob contents
};

typedef struct Blob_Generic_2036 Blob_Generic_2036, *PBlob_Generic_2036;

struct Blob_Generic_2036 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1187 Blob_Generic_1187, *PBlob_Generic_1187;

struct Blob_Generic_1187 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1367 Blob_MethodRefSig_1367, *PBlob_MethodRefSig_1367;

typedef struct MethodRefSig_1367 MethodRefSig_1367, *PMethodRefSig_1367;

typedef struct Type_278702 Type_278702, *PType_278702;

typedef struct Type_278703 Type_278703, *PType_278703;

struct Type_278702 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_278704 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_278703 {
    struct SzArray_278704 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_1367 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278702 RetType;
    struct Type_278703 Param0;
};

struct Blob_MethodRefSig_1367 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1367 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2213 Blob_MethodRefSig_2213, *PBlob_MethodRefSig_2213;

typedef struct MethodRefSig_2213 MethodRefSig_2213, *PMethodRefSig_2213;

typedef struct Type_279548 Type_279548, *PType_279548;

typedef struct Type_279549 Type_279549, *PType_279549;

typedef struct Type_279550 Type_279550, *PType_279550;

typedef struct Type_279553 Type_279553, *PType_279553;

struct Type_279548 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279549 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict19 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6a
};

struct ValueType.conflict20 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x6b
};

struct Type_279550 {
    struct ValueType.conflict19 ELEMENT_TYPE_VALUETYPE;
};

struct Type_279553 {
    struct ValueType.conflict20 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2213 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279548 RetType;
    struct Type_279549 Param0;
    struct Type_279550 Param1;
    struct Type_279553 Param2;
};

struct Blob_MethodRefSig_2213 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2213 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_436 Blob_Generic_436, *PBlob_Generic_436;

struct Blob_Generic_436 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1359 Blob_MethodRefSig_1359, *PBlob_MethodRefSig_1359;

typedef struct MethodRefSig_1359 MethodRefSig_1359, *PMethodRefSig_1359;

typedef struct Type_278694 Type_278694, *PType_278694;

typedef struct Type_278695 Type_278695, *PType_278695;

typedef struct Type_278696 Type_278696, *PType_278696;

struct Type_278694 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278695 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278696 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1359 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278694 RetType;
    struct Type_278695 Param0;
    struct Type_278696 Param1;
};

struct Blob_MethodRefSig_1359 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1359 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1990 Blob_Generic_1990, *PBlob_Generic_1990;

struct Blob_Generic_1990 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2208 Blob_MethodRefSig_2208, *PBlob_MethodRefSig_2208;

typedef struct MethodRefSig_2208 MethodRefSig_2208, *PMethodRefSig_2208;

typedef struct Type_279543 Type_279543, *PType_279543;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279543 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2208 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279543 RetType;
};

struct Blob_MethodRefSig_2208 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2208 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_823 Blob_Generic_823, *PBlob_Generic_823;

struct Blob_Generic_823 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3541 Blob_MethodRefSig_3541, *PBlob_MethodRefSig_3541;

typedef struct MethodRefSig_3541 MethodRefSig_3541, *PMethodRefSig_3541;

typedef struct Type_280876 Type_280876, *PType_280876;

typedef struct Type_280877 Type_280877, *PType_280877;

typedef struct Type_280880 Type_280880, *PType_280880;

struct Type_280876 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280877 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280880 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3541 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280876 RetType;
    struct Type_280877 Param0;
    struct Type_280880 Param1;
};

struct Blob_MethodRefSig_3541 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3541 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1998 Blob_Generic_1998, *PBlob_Generic_1998;

struct Blob_Generic_1998 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1519 Blob_Generic_1519, *PBlob_Generic_1519;

struct Blob_Generic_1519 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_Generic_828 Blob_Generic_828, *PBlob_Generic_828;

struct Blob_Generic_828 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2679 Blob_MethodRefSig_2679, *PBlob_MethodRefSig_2679;

typedef struct MethodRefSig_2679 MethodRefSig_2679, *PMethodRefSig_2679;

typedef struct Type_280014 Type_280014, *PType_280014;

typedef struct Type_280015 Type_280015, *PType_280015;

typedef struct Type_280018 Type_280018, *PType_280018;

typedef struct Type_280019 Type_280019, *PType_280019;

typedef struct Type_280021 Type_280021, *PType_280021;

struct Type_280014 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280018 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

struct ValueType.conflict26 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x91
};

struct Type_280015 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280019 {
    struct ValueType.conflict2 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280021 {
    struct ValueType.conflict26 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2679 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280014 RetType;
    struct Type_280015 Param0;
    struct Type_280018 Param1;
    struct Type_280019 Param2;
    struct Type_280021 Param3;
};

struct Blob_MethodRefSig_2679 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2679 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1347 Blob_MethodRefSig_1347, *PBlob_MethodRefSig_1347;

typedef struct MethodRefSig_1347 MethodRefSig_1347, *PMethodRefSig_1347;

typedef struct Type_278682 Type_278682, *PType_278682;

struct ValueType.conflict11 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x44
};

struct Type_278682 {
    struct ValueType.conflict11 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1347 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278682 RetType;
};

struct Blob_MethodRefSig_1347 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1347 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1353 Blob_MethodRefSig_1353, *PBlob_MethodRefSig_1353;

typedef struct MethodRefSig_1353 MethodRefSig_1353, *PMethodRefSig_1353;

typedef struct Type_278688 Type_278688, *PType_278688;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278688 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1353 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278688 RetType;
};

struct Blob_MethodRefSig_1353 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1353 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3702 Blob_Generic_3702, *PBlob_Generic_3702;

struct Blob_Generic_3702 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3531 Blob_MethodRefSig_3531, *PBlob_MethodRefSig_3531;

typedef struct MethodRefSig_3531 MethodRefSig_3531, *PMethodRefSig_3531;

typedef struct Type_280866 Type_280866, *PType_280866;

typedef struct Type_280867 Type_280867, *PType_280867;

typedef struct Type_280870 Type_280870, *PType_280870;

struct Type_280866 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280867 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280870 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3531 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280866 RetType;
    struct Type_280867 Param0;
    struct Type_280870 Param1;
};

struct Blob_MethodRefSig_3531 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3531 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3708 Blob_Generic_3708, *PBlob_Generic_3708;

struct Blob_Generic_3708 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_818 Blob_Generic_818, *PBlob_Generic_818;

struct Blob_Generic_818 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1528 Blob_Generic_1528, *PBlob_Generic_1528;

struct Blob_Generic_1528 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_297 Blob_ConstantSig_297, *PBlob_ConstantSig_297;

typedef struct ConstantSig_297 ConstantSig_297, *PConstantSig_297;

struct ConstantSig_297 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_297 {
    byte Size; // coded integer - blob size
    struct ConstantSig_297 ConstantSig; // Data stored in a constant
};

typedef struct Blob_MethodRefSig_906 Blob_MethodRefSig_906, *PBlob_MethodRefSig_906;

typedef struct MethodRefSig_906 MethodRefSig_906, *PMethodRefSig_906;

struct Type_278241 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278242 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_906 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278241 RetType;
    struct Type_278242 Param0;
};

struct Blob_MethodRefSig_906 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_906 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_801 Blob_Generic_801, *PBlob_Generic_801;

struct Blob_Generic_801 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2865 Blob_Generic_2865, *PBlob_Generic_2865;

struct Blob_Generic_2865 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3513 Blob_MethodRefSig_3513, *PBlob_MethodRefSig_3513;

typedef struct MethodRefSig_3513 MethodRefSig_3513, *PMethodRefSig_3513;

typedef struct Type_280848 Type_280848, *PType_280848;

typedef struct Type_280849 Type_280849, *PType_280849;

typedef struct Type_280852 Type_280852, *PType_280852;

typedef struct Type_280853 Type_280853, *PType_280853;

typedef struct Type_280855 Type_280855, *PType_280855;

typedef struct Type_280858 Type_280858, *PType_280858;

typedef struct Type_280860 Type_280860, *PType_280860;

struct Type_280848 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280852 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct ValueType.conflict32 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa1
};

struct Type_280849 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280853 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280855 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280858 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280860 {
    struct ValueType.conflict32 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3513 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280848 RetType;
    struct Type_280849 Param0;
    struct Type_280852 Param1;
    struct Type_280853 Param2;
    struct Type_280855 Param3;
    struct Type_280858 Param4;
    struct Type_280860 Param5;
};

struct Blob_MethodRefSig_3513 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3513 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_805 Blob_Generic_805, *PBlob_Generic_805;

struct Blob_Generic_805 {
    byte Size; // coded integer - blob size
    byte Generic[12]; // Undefined blob contents
};

typedef struct Blob_Generic_3716 Blob_Generic_3716, *PBlob_Generic_3716;

struct Blob_Generic_3716 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1340 Blob_MethodRefSig_1340, *PBlob_MethodRefSig_1340;

typedef struct MethodRefSig_1340 MethodRefSig_1340, *PMethodRefSig_1340;

typedef struct Type_278675 Type_278675, *PType_278675;

typedef struct Type_278676 Type_278676, *PType_278676;

typedef struct Type_278677 Type_278677, *PType_278677;

typedef struct Type_278678 Type_278678, *PType_278678;

struct Type_278675 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278676 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278677 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278678 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_1340 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278675 RetType;
    struct Type_278676 Param0;
    struct Type_278677 Param1;
    struct Type_278678 Param2;
};

struct Blob_MethodRefSig_1340 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1340 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_1211 Blob_TypeSpec_1211, *PBlob_TypeSpec_1211;

struct GenericInstType_278545 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

struct Blob_TypeSpec_1211 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278545 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_1538 Blob_Generic_1538, *PBlob_Generic_1538;

struct Blob_Generic_1538 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2673 Blob_MethodRefSig_2673, *PBlob_MethodRefSig_2673;

typedef struct MethodRefSig_2673 MethodRefSig_2673, *PMethodRefSig_2673;

typedef struct Type_280008 Type_280008, *PType_280008;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280008 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2673 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280008 RetType;
};

struct Blob_MethodRefSig_2673 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2673 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_912 Blob_MethodRefSig_912, *PBlob_MethodRefSig_912;

typedef struct MethodRefSig_912 MethodRefSig_912, *PMethodRefSig_912;

typedef struct Type_278247 Type_278247, *PType_278247;

typedef struct Type_278248 Type_278248, *PType_278248;

struct Type_278247 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278248 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_912 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278247 RetType;
    struct Type_278248 Param0;
};

struct Blob_MethodRefSig_912 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_912 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3505 Blob_MethodRefSig_3505, *PBlob_MethodRefSig_3505;

typedef struct MethodRefSig_3505 MethodRefSig_3505, *PMethodRefSig_3505;

typedef struct Type_280840 Type_280840, *PType_280840;

typedef struct Type_280841 Type_280841, *PType_280841;

typedef struct Type_280843 Type_280843, *PType_280843;

struct Type_280840 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

struct Type_280841 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280843 {
    struct ValueType.conflict2 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3505 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280840 RetType;
    struct Type_280841 Param0;
    struct Type_280843 Param1;
};

struct Blob_MethodRefSig_3505 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3505 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1328 Blob_MethodRefSig_1328, *PBlob_MethodRefSig_1328;

typedef struct MethodRefSig_1328 MethodRefSig_1328, *PMethodRefSig_1328;

typedef struct Type_278663 Type_278663, *PType_278663;

typedef struct Type_278666 Type_278666, *PType_278666;

typedef struct Type_278669 Type_278669, *PType_278669;

struct ValueType.conflict11 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x44
};

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Type_278663 {
    struct ValueType.conflict11 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278666 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278669 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1328 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278663 RetType;
    struct Type_278666 Param0;
    struct Type_278669 Param1;
};

struct Blob_MethodRefSig_1328 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1328 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1322 Blob_MethodRefSig_1322, *PBlob_MethodRefSig_1322;

typedef struct MethodRefSig_1322 MethodRefSig_1322, *PMethodRefSig_1322;

typedef struct Type_278657 Type_278657, *PType_278657;

struct ValueType.conflict1 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x42
};

struct Type_278657 {
    struct ValueType.conflict1 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1322 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278657 RetType;
};

struct Blob_MethodRefSig_1322 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1322 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2873 Blob_Generic_2873, *PBlob_Generic_2873;

struct Blob_Generic_2873 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2656 Blob_MethodRefSig_2656, *PBlob_MethodRefSig_2656;

typedef struct MethodRefSig_2656 MethodRefSig_2656, *PMethodRefSig_2656;

typedef struct Type_279991 Type_279991, *PType_279991;

typedef struct Type_279992 Type_279992, *PType_279992;

struct Type_279991 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

struct Type_279992 {
    struct ValueType.conflict2 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2656 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279991 RetType;
    struct Type_279992 Param0;
};

struct Blob_MethodRefSig_2656 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2656 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3986 Blob_MethodRefSig_3986, *PBlob_MethodRefSig_3986;

typedef struct MethodRefSig_3986 MethodRefSig_3986, *PMethodRefSig_3986;

typedef struct Type_281321 Type_281321, *PType_281321;

typedef struct Type_281322 Type_281322, *PType_281322;

typedef struct Type_281324 Type_281324, *PType_281324;

struct Type_281321 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281322 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281324 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3986 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281321 RetType;
    struct Type_281322 Param0;
    struct Type_281324 Param1;
};

struct Blob_MethodRefSig_3986 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3986 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2877 Blob_Generic_2877, *PBlob_Generic_2877;

struct Blob_Generic_2877 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3725 Blob_Generic_3725, *PBlob_Generic_3725;

struct Blob_Generic_3725 {
    byte Size; // coded integer - blob size
    byte Generic[41]; // Undefined blob contents
};

typedef struct Blob_Generic_1547 Blob_Generic_1547, *PBlob_Generic_1547;

struct Blob_Generic_1547 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2662 Blob_MethodRefSig_2662, *PBlob_MethodRefSig_2662;

typedef struct MethodRefSig_2662 MethodRefSig_2662, *PMethodRefSig_2662;

typedef struct Type_279997 Type_279997, *PType_279997;

typedef struct Type_279998 Type_279998, *PType_279998;

typedef struct Type_279999 Type_279999, *PType_279999;

typedef struct Type_280000 Type_280000, *PType_280000;

typedef struct Type_280002 Type_280002, *PType_280002;

struct Type_279997 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279998 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279999 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct ValueType.conflict2 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x13
};

struct ValueType.conflict26 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x91
};

struct Type_280000 {
    struct ValueType.conflict2 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280002 {
    struct ValueType.conflict26 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2662 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279997 RetType;
    struct Type_279998 Param0;
    struct Type_279999 Param1;
    struct Type_280000 Param2;
    struct Type_280002 Param3;
};

struct Blob_MethodRefSig_2662 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2662 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_863 Blob_Generic_863, *PBlob_Generic_863;

struct Blob_Generic_863 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1552 Blob_Generic_1552, *PBlob_Generic_1552;

struct Blob_Generic_1552 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1316 Blob_MethodRefSig_1316, *PBlob_MethodRefSig_1316;

typedef struct MethodRefSig_1316 MethodRefSig_1316, *PMethodRefSig_1316;

typedef struct Type_278651 Type_278651, *PType_278651;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278651 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1316 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278651 RetType;
};

struct Blob_MethodRefSig_1316 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1316 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3814 Blob_TypeSpec_3814, *PBlob_TypeSpec_3814;

struct GenericInstType_281148 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_3814 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281148 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_2881 Blob_Generic_2881, *PBlob_Generic_2881;

struct Blob_Generic_2881 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3980 Blob_MethodRefSig_3980, *PBlob_MethodRefSig_3980;

typedef struct MethodRefSig_3980 MethodRefSig_3980, *PMethodRefSig_3980;

typedef struct Type_281315 Type_281315, *PType_281315;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281315 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3980 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281315 RetType;
};

struct Blob_MethodRefSig_3980 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3980 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_869 Blob_Generic_869, *PBlob_Generic_869;

struct Blob_Generic_869 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2888 Blob_Generic_2888, *PBlob_Generic_2888;

struct Blob_Generic_2888 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1558 Blob_Generic_1558, *PBlob_Generic_1558;

struct Blob_Generic_1558 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2405 Blob_Generic_2405, *PBlob_Generic_2405;

struct Blob_Generic_2405 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1562 Blob_Generic_1562, *PBlob_Generic_1562;

struct Blob_Generic_1562 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2893 Blob_Generic_2893, *PBlob_Generic_2893;

struct Blob_Generic_2893 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1304 Blob_MethodRefSig_1304, *PBlob_MethodRefSig_1304;

typedef struct MethodRefSig_1304 MethodRefSig_1304, *PMethodRefSig_1304;

typedef struct Type_278639 Type_278639, *PType_278639;

typedef struct Type_278640 Type_278640, *PType_278640;

typedef struct Type_278641 Type_278641, *PType_278641;

struct Type_278639 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278640 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict10 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x43
};

struct Type_278641 {
    struct ValueType.conflict10 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1304 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278639 RetType;
    struct Type_278640 Param0;
    struct Type_278641 Param1;
};

struct Blob_MethodRefSig_1304 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1304 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2410 Blob_Generic_2410, *PBlob_Generic_2410;

struct Blob_Generic_2410 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_850 Blob_Generic_850, *PBlob_Generic_850;

struct Blob_Generic_850 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_856 Blob_Generic_856, *PBlob_Generic_856;

struct Blob_Generic_856 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1567 Blob_Generic_1567, *PBlob_Generic_1567;

struct Blob_Generic_1567 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2898 Blob_Generic_2898, *PBlob_Generic_2898;

struct Blob_Generic_2898 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2631 Blob_MethodRefSig_2631, *PBlob_MethodRefSig_2631;

typedef struct MethodRefSig_2631 MethodRefSig_2631, *PMethodRefSig_2631;

typedef struct Type_279966 Type_279966, *PType_279966;

typedef struct Type_279967 Type_279967, *PType_279967;

struct Type_279966 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279967 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2631 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279966 RetType;
    struct Type_279967 Param0;
};

struct Blob_MethodRefSig_2631 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2631 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2417 Blob_Generic_2417, *PBlob_Generic_2417;

struct Blob_Generic_2417 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3972 Blob_MethodRefSig_3972, *PBlob_MethodRefSig_3972;

typedef struct MethodRefSig_3972 MethodRefSig_3972, *PMethodRefSig_3972;

typedef struct Type_281307 Type_281307, *PType_281307;

typedef struct Type_281310 Type_281310, *PType_281310;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281307 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281310 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3972 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281307 RetType;
    struct Type_281310 Param0;
};

struct Blob_MethodRefSig_3972 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3972 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2624 Blob_MethodRefSig_2624, *PBlob_MethodRefSig_2624;

typedef struct MethodRefSig_2624 MethodRefSig_2624, *PMethodRefSig_2624;

typedef struct Type_279959 Type_279959, *PType_279959;

typedef struct Type_279961 Type_279961, *PType_279961;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279959 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279961 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2624 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279959 RetType;
    struct Type_279961 Param0;
};

struct Blob_MethodRefSig_2624 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2624 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1572 Blob_Generic_1572, *PBlob_Generic_1572;

struct Blob_Generic_1572 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_843 Blob_Generic_843, *PBlob_Generic_843;

struct Blob_Generic_843 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2426 Blob_Generic_2426, *PBlob_Generic_2426;

struct Blob_Generic_2426 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1782 Blob_MethodRefSig_1782, *PBlob_MethodRefSig_1782;

typedef struct MethodRefSig_1782 MethodRefSig_1782, *PMethodRefSig_1782;

typedef struct Type_279117 Type_279117, *PType_279117;

typedef struct Type_279124 Type_279124, *PType_279124;

struct GenericInstType_279118 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_279123 Type; // Generic Type
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279117 {
    struct GenericInstType_279118 ELEMENT_TYPE_GENERICINST;
};

struct Type_279124 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1782 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279117 RetType;
    struct Type_279124 Param0;
};

struct Blob_MethodRefSig_1782 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1782 MethodRefSig; // Type info for imported method return and params
};

typedef struct CustomAttrib_4094 CustomAttrib_4094, *PCustomAttrib_4094;

struct CustomAttrib_4094 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[6];
    word NumNamed; // Number of NamedArgs to follow
};

typedef struct Blob_MethodSpecSig_2164 Blob_MethodSpecSig_2164, *PBlob_MethodSpecSig_2164;

typedef struct MethodSpecSig_2164 MethodSpecSig_2164, *PMethodSpecSig_2164;

struct MethodSpecSig_2164 {
    byte GENRICINST; // Magic (0x0a)
    byte GenArgCount; // Number of types to follow
    enum TypeCode Type0;
};

struct Blob_MethodSpecSig_2164 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2164 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

typedef struct Blob_Generic_1580 Blob_Generic_1580, *PBlob_Generic_1580;

struct Blob_Generic_1580 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2618 Blob_MethodRefSig_2618, *PBlob_MethodRefSig_2618;

typedef struct MethodRefSig_2618 MethodRefSig_2618, *PMethodRefSig_2618;

typedef struct Type_279953 Type_279953, *PType_279953;

typedef struct Type_279954 Type_279954, *PType_279954;

struct Type_279953 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct SzArray_279955 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279954 {
    struct SzArray_279955 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2618 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279953 RetType;
    struct Type_279954 Param0;
};

struct Blob_MethodRefSig_2618 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2618 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1100 Blob_Generic_1100, *PBlob_Generic_1100;

struct Blob_Generic_1100 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2431 Blob_Generic_2431, *PBlob_Generic_2431;

struct Blob_Generic_2431 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3767 Blob_Generic_3767, *PBlob_Generic_3767;

struct Blob_Generic_3767 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1586 Blob_Generic_1586, *PBlob_Generic_1586;

struct Blob_Generic_1586 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1108 Blob_Generic_1108, *PBlob_Generic_1108;

struct Blob_Generic_1108 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_837 Blob_Generic_837, *PBlob_Generic_837;

struct Blob_Generic_837 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2437 Blob_Generic_2437, *PBlob_Generic_2437;

struct Blob_Generic_2437 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3995 Blob_LocalVarSig_3995, *PBlob_LocalVarSig_3995;

typedef struct LocalVarSig_3995 LocalVarSig_3995, *PLocalVarSig_3995;

typedef struct Type_281330 Type_281330, *PType_281330;

typedef struct Type_281332 Type_281332, *PType_281332;

typedef struct Type_281335 Type_281335, *PType_281335;

typedef struct Type_281337 Type_281337, *PType_281337;

typedef struct Type_281340 Type_281340, *PType_281340;

typedef struct Type_281343 Type_281343, *PType_281343;

typedef struct Type_281344 Type_281344, *PType_281344;

typedef struct Type_281345 Type_281345, *PType_281345;

struct Type_281343 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281344 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281330 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281335 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281345 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281332 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281337 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281340 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3995 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281330 Type;
    struct Type_281332 Type;
    struct Type_281335 Type;
    struct Type_281337 Type;
    struct Type_281340 Type;
    struct Type_281343 Type;
    struct Type_281344 Type;
    struct Type_281345 Type;
};

struct Blob_LocalVarSig_3995 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3995 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_980 Blob_MethodDefSig_980, *PBlob_MethodDefSig_980;

typedef struct MethodDefSig_980 MethodDefSig_980, *PMethodDefSig_980;

struct Type_278315 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_980 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278315 RetType;
};

struct Blob_MethodDefSig_980 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_980 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1082 Blob_MethodDefSig_1082, *PBlob_MethodDefSig_1082;

typedef struct MethodDefSig_1082 MethodDefSig_1082, *PMethodDefSig_1082;

typedef struct Type_278417 Type_278417, *PType_278417;

typedef struct Type_278418 Type_278418, *PType_278418;

struct Type_278417 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278418 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1082 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278417 RetType;
    struct Type_278418 Param0;
};

struct Blob_MethodDefSig_1082 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1082 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_985 Blob_MethodDefSig_985, *PBlob_MethodDefSig_985;

typedef struct MethodDefSig_985 MethodDefSig_985, *PMethodDefSig_985;

typedef struct Type_278320 Type_278320, *PType_278320;

typedef struct Type_278321 Type_278321, *PType_278321;

struct Type_278320 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct Type_278321 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_985 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278320 RetType;
    struct Type_278321 Param0;
};

struct Blob_MethodDefSig_985 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_985 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_502 Blob_MethodDefSig_502, *PBlob_MethodDefSig_502;

typedef struct MethodDefSig_502 MethodDefSig_502, *PMethodDefSig_502;

struct Type_277837 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277838 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_502 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277837 RetType;
    struct Type_277838 Param0;
};

struct Blob_MethodDefSig_502 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_502 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1088 Blob_MethodDefSig_1088, *PBlob_MethodDefSig_1088;

typedef struct MethodDefSig_1088 MethodDefSig_1088, *PMethodDefSig_1088;

typedef struct Type_278423 Type_278423, *PType_278423;

typedef struct Type_278430 Type_278430, *PType_278430;

typedef struct Type_278431 Type_278431, *PType_278431;

struct Type_278430 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278431 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct GenericInstType_278424 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_278423 {
    struct GenericInstType_278424 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_1088 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278423 RetType;
    struct Type_278430 Param0;
    struct Type_278431 Param1;
};

struct Blob_MethodDefSig_1088 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1088 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_507 Blob_MethodDefSig_507, *PBlob_MethodDefSig_507;

typedef struct MethodDefSig_507 MethodDefSig_507, *PMethodDefSig_507;

struct Type_277842 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277843 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277844 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_507 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277842 RetType;
    struct Type_277843 Param0;
    struct Type_277844 Param1;
};

struct Blob_MethodDefSig_507 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_507 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_2722 Blob_MethodRefSig_2722, *PBlob_MethodRefSig_2722;

typedef struct MethodRefSig_2722 MethodRefSig_2722, *PMethodRefSig_2722;

typedef struct Type_280057 Type_280057, *PType_280057;

typedef struct Type_280058 Type_280058, *PType_280058;

struct Type_280057 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict27 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x92
};

struct Type_280058 {
    struct ValueType.conflict27 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2722 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280057 RetType;
    struct Type_280058 Param0;
};

struct Blob_MethodRefSig_2722 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2722 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1912 Blob_Generic_1912, *PBlob_Generic_1912;

struct Blob_Generic_1912 {
    byte Size; // coded integer - blob size
    byte Generic[20]; // Undefined blob contents
};

typedef struct Blob_FieldSig_2040 Blob_FieldSig_2040, *PBlob_FieldSig_2040;

typedef struct FieldSig_2040 FieldSig_2040, *PFieldSig_2040;

typedef struct Type_279374 Type_279374, *PType_279374;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279374 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2040 {
    byte FIELD; // Magic (0x06)
    struct Type_279374 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2040 {
    byte Size; // coded integer - blob size
    struct FieldSig_2040 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_4191 Blob_Generic_4191, *PBlob_Generic_4191;

struct Blob_Generic_4191 {
    byte Size; // coded integer - blob size
    byte Generic[16]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2650 Blob_LocalVarSig_2650, *PBlob_LocalVarSig_2650;

typedef struct LocalVarSig_2650 LocalVarSig_2650, *PLocalVarSig_2650;

typedef struct Type_279985 Type_279985, *PType_279985;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279985 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2650 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279985 Type;
};

struct Blob_LocalVarSig_2650 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2650 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_974 Blob_MethodDefSig_974, *PBlob_MethodDefSig_974;

typedef struct MethodDefSig_974 MethodDefSig_974, *PMethodDefSig_974;

typedef struct Type_278309 Type_278309, *PType_278309;

typedef struct Type_278310 Type_278310, *PType_278310;

struct Type_278309 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeDef: Row 0x9
};

struct Type_278310 {
    struct ValueType.conflict ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_974 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278309 RetType;
    struct Type_278310 Param0;
};

struct Blob_MethodDefSig_974 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_974 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1074 Blob_MethodDefSig_1074, *PBlob_MethodDefSig_1074;

typedef struct MethodDefSig_1074 MethodDefSig_1074, *PMethodDefSig_1074;

typedef struct Type_278409 Type_278409, *PType_278409;

typedef struct Type_278411 Type_278411, *PType_278411;

typedef struct Type_278412 Type_278412, *PType_278412;

typedef struct Type_278413 Type_278413, *PType_278413;

struct Type_278411 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278412 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278413 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278409 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1074 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278409 RetType;
    struct Type_278411 Param0;
    struct Type_278412 Param1;
    struct Type_278413 Param2;
};

struct Blob_MethodDefSig_1074 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1074 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_2715 Blob_MethodRefSig_2715, *PBlob_MethodRefSig_2715;

typedef struct MethodRefSig_2715 MethodRefSig_2715, *PMethodRefSig_2715;

struct Type_280050 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280051 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_280052 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2715 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280050 RetType;
    struct Type_280051 Param0;
    struct Type_280052 Param1;
};

struct Blob_MethodRefSig_2715 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2715 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_2032 Blob_FieldSig_2032, *PBlob_FieldSig_2032;

typedef struct FieldSig_2032 FieldSig_2032, *PFieldSig_2032;

typedef struct Type_279366 Type_279366, *PType_279366;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279366 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2032 {
    byte FIELD; // Magic (0x06)
    struct Type_279366 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2032 {
    byte Size; // coded integer - blob size
    struct FieldSig_2032 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_2036 Blob_FieldSig_2036, *PBlob_FieldSig_2036;

typedef struct FieldSig_2036 FieldSig_2036, *PFieldSig_2036;

typedef struct Type_279370 Type_279370, *PType_279370;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279370 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2036 {
    byte FIELD; // Magic (0x06)
    struct Type_279370 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2036 {
    byte Size; // coded integer - blob size
    struct FieldSig_2036 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1312 Blob_LocalVarSig_1312, *PBlob_LocalVarSig_1312;

typedef struct LocalVarSig_1312 LocalVarSig_1312, *PLocalVarSig_1312;

typedef struct Type_278647 Type_278647, *PType_278647;

struct Type_278647 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct LocalVarSig_1312 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278647 Type;
};

struct Blob_LocalVarSig_1312 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1312 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_2707 Blob_MethodRefSig_2707, *PBlob_MethodRefSig_2707;

typedef struct MethodRefSig_2707 MethodRefSig_2707, *PMethodRefSig_2707;

typedef struct Type_280042 Type_280042, *PType_280042;

typedef struct Type_280044 Type_280044, *PType_280044;

typedef struct Type_280045 Type_280045, *PType_280045;

typedef struct Type_280046 Type_280046, *PType_280046;

struct Type_280044 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280045 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280046 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280042 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2707 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280042 RetType;
    struct Type_280044 Param0;
    struct Type_280045 Param1;
    struct Type_280046 Param2;
};

struct Blob_MethodRefSig_2707 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2707 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1933 Blob_Generic_1933, *PBlob_Generic_1933;

struct Blob_Generic_1933 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_FieldSig_2028 Blob_FieldSig_2028, *PBlob_FieldSig_2028;

typedef struct FieldSig_2028 FieldSig_2028, *PFieldSig_2028;

typedef struct Type_279362 Type_279362, *PType_279362;

struct SzArray_279363 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279362 {
    struct SzArray_279363 ELEMENT_TYPE_SZARRAY;
};

struct FieldSig_2028 {
    byte FIELD; // Magic (0x06)
    struct Type_279362 ELEMENT_TYPE_SZARRAY;
};

struct Blob_FieldSig_2028 {
    byte Size; // coded integer - blob size
    struct FieldSig_2028 FieldSig; // Type information for Field
};

typedef struct Blob_MethodDefSig_1067 Blob_MethodDefSig_1067, *PBlob_MethodDefSig_1067;

typedef struct MethodDefSig_1067 MethodDefSig_1067, *PMethodDefSig_1067;

typedef struct Type_278402 Type_278402, *PType_278402;

typedef struct Type_278404 Type_278404, *PType_278404;

typedef struct Type_278405 Type_278405, *PType_278405;

struct Type_278404 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278405 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278402 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1067 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278402 RetType;
    struct Type_278404 Param0;
    struct Type_278405 Param1;
};

struct Blob_MethodDefSig_1067 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1067 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_2024 Blob_FieldSig_2024, *PBlob_FieldSig_2024;

typedef struct FieldSig_2024 FieldSig_2024, *PFieldSig_2024;

typedef struct Type_279358 Type_279358, *PType_279358;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279358 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2024 {
    byte FIELD; // Magic (0x06)
    struct Type_279358 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2024 {
    byte Size; // coded integer - blob size
    struct FieldSig_2024 FieldSig; // Type information for Field
};

typedef struct Blob_MethodDefSig_1051 Blob_MethodDefSig_1051, *PBlob_MethodDefSig_1051;

typedef struct MethodDefSig_1051 MethodDefSig_1051, *PMethodDefSig_1051;

typedef struct Type_278386 Type_278386, *PType_278386;

typedef struct Type_278388 Type_278388, *PType_278388;

typedef struct Type_278389 Type_278389, *PType_278389;

typedef struct Type_278394 Type_278394, *PType_278394;

struct Type_278388 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_278390 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_278395 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_278386 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278389 {
    struct GenericInstType_278390 ELEMENT_TYPE_GENERICINST;
};

struct Type_278394 {
    struct GenericInstType_278395 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_1051 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278386 RetType;
    struct Type_278388 Param0;
    struct Type_278389 Param1;
    struct Type_278394 Param2;
};

struct Blob_MethodDefSig_1051 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1051 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_952 Blob_MethodDefSig_952, *PBlob_MethodDefSig_952;

typedef struct MethodDefSig_952 MethodDefSig_952, *PMethodDefSig_952;

struct Type_278287 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278288 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodDefSig_952 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278287 RetType;
    struct Type_278288 Param0;
};

struct Blob_MethodDefSig_952 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_952 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_1168 Blob_FieldSig_1168, *PBlob_FieldSig_1168;

typedef struct FieldSig_1168 FieldSig_1168, *PFieldSig_1168;

typedef struct Type_278502 Type_278502, *PType_278502;

struct GenericInstType_278503 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

struct Type_278502 {
    struct GenericInstType_278503 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_1168 {
    byte FIELD; // Magic (0x06)
    struct Type_278502 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_1168 {
    byte Size; // coded integer - blob size
    struct FieldSig_1168 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_2016 Blob_FieldSig_2016, *PBlob_FieldSig_2016;

typedef struct FieldSig_2016 FieldSig_2016, *PFieldSig_2016;

typedef struct Type_279350 Type_279350, *PType_279350;

struct GenericInstType_279351 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_279350 {
    struct GenericInstType_279351 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_2016 {
    byte FIELD; // Magic (0x06)
    struct Type_279350 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_2016 {
    byte Size; // coded integer - blob size
    struct FieldSig_2016 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_2499 Blob_FieldSig_2499, *PBlob_FieldSig_2499;

typedef struct FieldSig_2499 FieldSig_2499, *PFieldSig_2499;

typedef struct Type_279833 Type_279833, *PType_279833;

struct GenericInstType_279834 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Type_279833 {
    struct GenericInstType_279834 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_2499 {
    byte FIELD; // Magic (0x06)
    struct Type_279833 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_2499 {
    byte Size; // coded integer - blob size
    struct FieldSig_2499 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_1947 Blob_Generic_1947, *PBlob_Generic_1947;

struct Blob_Generic_1947 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2637 Blob_LocalVarSig_2637, *PBlob_LocalVarSig_2637;

typedef struct LocalVarSig_2637 LocalVarSig_2637, *PLocalVarSig_2637;

typedef struct Type_279972 Type_279972, *PType_279972;

typedef struct Type_279974 Type_279974, *PType_279974;

typedef struct Type_279977 Type_279977, *PType_279977;

typedef struct Type_279979 Type_279979, *PType_279979;

typedef struct Type_279980 Type_279980, *PType_279980;

struct Type_279979 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279972 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279977 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279980 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279974 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2637 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279972 Type;
    struct Type_279974 Type;
    struct Type_279977 Type;
    struct Type_279979 Type;
    struct Type_279980 Type;
};

struct Blob_LocalVarSig_2637 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2637 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_FieldSig_569 Blob_FieldSig_569, *PBlob_FieldSig_569;

typedef struct FieldSig_569 FieldSig_569, *PFieldSig_569;

typedef struct Type_277903 Type_277903, *PType_277903;

struct Type_277903 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct FieldSig_569 {
    byte FIELD; // Magic (0x06)
    struct Type_277903 ELEMENT_TYPE_I8;
};

struct Blob_FieldSig_569 {
    byte Size; // coded integer - blob size
    struct FieldSig_569 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_900 Blob_Generic_900, *PBlob_Generic_900;

struct Blob_Generic_900 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_947 Blob_MethodDefSig_947, *PBlob_MethodDefSig_947;

typedef struct MethodDefSig_947 MethodDefSig_947, *PMethodDefSig_947;

typedef struct Type_278282 Type_278282, *PType_278282;

typedef struct Type_278283 Type_278283, *PType_278283;

struct Type_278282 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278283 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodDefSig_947 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278282 RetType;
    struct Type_278283 Param0;
};

struct Blob_MethodDefSig_947 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_947 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1956 Blob_Generic_1956, *PBlob_Generic_1956;

struct Blob_Generic_1956 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_906 Blob_Generic_906, *PBlob_Generic_906;

struct Blob_Generic_906 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2804 Blob_Generic_2804, *PBlob_Generic_2804;

struct Blob_Generic_2804 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3959 Blob_LocalVarSig_3959, *PBlob_LocalVarSig_3959;

typedef struct LocalVarSig_3959 LocalVarSig_3959, *PLocalVarSig_3959;

typedef struct Type_281294 Type_281294, *PType_281294;

typedef struct Type_281295 Type_281295, *PType_281295;

typedef struct Type_281296 Type_281296, *PType_281296;

typedef struct Type_281297 Type_281297, *PType_281297;

typedef struct Type_281298 Type_281298, *PType_281298;

typedef struct Type_281299 Type_281299, *PType_281299;

typedef struct Type_281300 Type_281300, *PType_281300;

typedef struct Type_281301 Type_281301, *PType_281301;

typedef struct Type_281302 Type_281302, *PType_281302;

struct Type_281294 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281295 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281296 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281297 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281298 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281299 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281300 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281301 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_281303 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281302 {
    struct SzArray_281303 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3959 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281294 Type;
    struct Type_281295 Type;
    struct Type_281296 Type;
    struct Type_281297 Type;
    struct Type_281298 Type;
    struct Type_281299 Type;
    struct Type_281300 Type;
    struct Type_281301 Type;
    struct Type_281302 Type;
};

struct Blob_LocalVarSig_3959 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3959 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2810 Blob_Generic_2810, *PBlob_Generic_2810;

struct Blob_Generic_2810 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_939 Blob_MethodDefSig_939, *PBlob_MethodDefSig_939;

typedef struct MethodDefSig_939 MethodDefSig_939, *PMethodDefSig_939;

typedef struct Type_278274 Type_278274, *PType_278274;

typedef struct Type_278276 Type_278276, *PType_278276;

typedef struct Type_278277 Type_278277, *PType_278277;

typedef struct Type_278278 Type_278278, *PType_278278;

struct Type_278276 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278277 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278278 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278274 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_939 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278274 RetType;
    struct Type_278276 Param0;
    struct Type_278277 Param1;
    struct Type_278278 Param2;
};

struct Blob_MethodDefSig_939 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_939 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1964 Blob_Generic_1964, *PBlob_Generic_1964;

struct Blob_Generic_1964 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_2817 Blob_Generic_2817, *PBlob_Generic_2817;

struct Blob_Generic_2817 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_FieldSig_577 Blob_FieldSig_577, *PBlob_FieldSig_577;

typedef struct FieldSig_577 FieldSig_577, *PFieldSig_577;

typedef struct Type_277911 Type_277911, *PType_277911;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277911 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_577 {
    byte FIELD; // Magic (0x06)
    struct Type_277911 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_577 {
    byte Size; // coded integer - blob size
    struct FieldSig_577 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_2613 Blob_LocalVarSig_2613, *PBlob_LocalVarSig_2613;

typedef struct LocalVarSig_2613 LocalVarSig_2613, *PLocalVarSig_2613;

typedef struct Type_279948 Type_279948, *PType_279948;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279948 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2613 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279948 Type;
};

struct Blob_LocalVarSig_2613 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2613 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_3949 Blob_LocalVarSig_3949, *PBlob_LocalVarSig_3949;

typedef struct LocalVarSig_3949 LocalVarSig_3949, *PLocalVarSig_3949;

typedef struct Type_281284 Type_281284, *PType_281284;

typedef struct Type_281286 Type_281286, *PType_281286;

typedef struct Type_281287 Type_281287, *PType_281287;

typedef struct Type_281289 Type_281289, *PType_281289;

struct Type_281286 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_281285 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_281288 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_281290 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281284 {
    struct SzArray_281285 ELEMENT_TYPE_SZARRAY;
};

struct Type_281287 {
    struct SzArray_281288 ELEMENT_TYPE_SZARRAY;
};

struct Type_281289 {
    struct SzArray_281290 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3949 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281284 Type;
    struct Type_281286 Type;
    struct Type_281287 Type;
    struct Type_281289 Type;
};

struct Blob_LocalVarSig_3949 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3949 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_FieldSig_572 Blob_FieldSig_572, *PBlob_FieldSig_572;

typedef struct FieldSig_572 FieldSig_572, *PFieldSig_572;

typedef struct Type_277906 Type_277906, *PType_277906;

struct SzArray_277907 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_277906 {
    struct SzArray_277907 ELEMENT_TYPE_SZARRAY;
};

struct FieldSig_572 {
    byte FIELD; // Magic (0x06)
    struct Type_277906 ELEMENT_TYPE_SZARRAY;
};

struct Blob_FieldSig_572 {
    byte Size; // coded integer - blob size
    struct FieldSig_572 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_843 Blob_MethodRefSig_843, *PBlob_MethodRefSig_843;

typedef struct MethodRefSig_843 MethodRefSig_843, *PMethodRefSig_843;

struct Type_278178 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278179 {
    enum TypeCode ELEMENT_TYPE_BYREF; // By Reference
    struct ValueType.conflict3 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_843 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278178 RetType;
    struct Type_278179 Param0;
};

struct Blob_MethodRefSig_843 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_843 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1814 Blob_MethodRefSig_1814, *PBlob_MethodRefSig_1814;

typedef struct MethodRefSig_1814 MethodRefSig_1814, *PMethodRefSig_1814;

typedef struct Type_279149 Type_279149, *PType_279149;

typedef struct Type_279150 Type_279150, *PType_279150;

typedef struct Type_279152 Type_279152, *PType_279152;

typedef struct Type_279154 Type_279154, *PType_279154;

typedef struct Type_279156 Type_279156, *PType_279156;

typedef struct Type_279158 Type_279158, *PType_279158;

struct Type_279149 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ELEMENT_TYPE_VAR_279151 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279153 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279155 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279157 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct ELEMENT_TYPE_VAR_279159 {
    enum TypeCode ELEMENT_TYPE_VAR;
    byte number;
};

struct Type_279150 {
    struct ELEMENT_TYPE_VAR_279151 ELEMENT_TYPE_VAR;
};

struct Type_279152 {
    struct ELEMENT_TYPE_VAR_279153 ELEMENT_TYPE_VAR;
};

struct Type_279154 {
    struct ELEMENT_TYPE_VAR_279155 ELEMENT_TYPE_VAR;
};

struct Type_279156 {
    struct ELEMENT_TYPE_VAR_279157 ELEMENT_TYPE_VAR;
};

struct Type_279158 {
    struct ELEMENT_TYPE_VAR_279159 ELEMENT_TYPE_VAR;
};

struct MethodRefSig_1814 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279149 RetType;
    struct Type_279150 Param0;
    struct Type_279152 Param1;
    struct Type_279154 Param2;
    struct Type_279156 Param3;
    struct Type_279158 Param4;
};

struct Blob_MethodRefSig_1814 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1814 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1972 Blob_Generic_1972, *PBlob_Generic_1972;

struct Blob_Generic_1972 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1976 Blob_Generic_1976, *PBlob_Generic_1976;

struct Blob_Generic_1976 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_Generic_2823 Blob_Generic_2823, *PBlob_Generic_2823;

struct Blob_Generic_2823 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_837 Blob_MethodRefSig_837, *PBlob_MethodRefSig_837;

typedef struct MethodRefSig_837 MethodRefSig_837, *PMethodRefSig_837;

struct Type_278172 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278173 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_837 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278172 RetType;
    struct Type_278173 Param0;
};

struct Blob_MethodRefSig_837 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_837 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_2603 Blob_LocalVarSig_2603, *PBlob_LocalVarSig_2603;

typedef struct LocalVarSig_2603 LocalVarSig_2603, *PLocalVarSig_2603;

typedef struct Type_279938 Type_279938, *PType_279938;

struct Type_279938 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct LocalVarSig_2603 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279938 Type;
};

struct Blob_LocalVarSig_2603 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2603 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_2607 Blob_LocalVarSig_2607, *PBlob_LocalVarSig_2607;

typedef struct LocalVarSig_2607 LocalVarSig_2607, *PLocalVarSig_2607;

typedef struct Type_279942 Type_279942, *PType_279942;

struct SzArray_279943 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_279942 {
    struct SzArray_279943 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2607 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279942 Type;
};

struct Blob_LocalVarSig_2607 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2607 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_912 Blob_MethodDefSig_912, *PBlob_MethodDefSig_912;

typedef struct MethodDefSig_912 MethodDefSig_912, *PMethodDefSig_912;

struct Type_278247 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278248 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_912 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278247 RetType;
    struct Type_278248 Param0;
};

struct Blob_MethodDefSig_912 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_912 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_2830 Blob_Generic_2830, *PBlob_Generic_2830;

struct Blob_Generic_2830 {
    byte Size; // coded integer - blob size
    byte Generic[34]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_918 Blob_MethodDefSig_918, *PBlob_MethodDefSig_918;

typedef struct MethodDefSig_918 MethodDefSig_918, *PMethodDefSig_918;

typedef struct Type_278254 Type_278254, *PType_278254;

typedef struct Type_278256 Type_278256, *PType_278256;

typedef struct Type_278257 Type_278257, *PType_278257;

typedef struct Type_278265 Type_278265, *PType_278265;

struct Type_278256 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ELEMENT_TYPE_MVAR_278255 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct GenericInstType_278258 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_MVAR_278264 Type; // Generic Type
};

struct GenericInstType_278266 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
};

struct Type_278254 {
    struct ELEMENT_TYPE_MVAR_278255 ELEMENT_TYPE_MVAR;
};

struct Type_278257 {
    struct GenericInstType_278258 ELEMENT_TYPE_GENERICINST;
};

struct Type_278265 {
    struct GenericInstType_278266 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_918 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte GenParamCount; // Number of generic paramameters for the method
    byte Count; // Number of parameter types to follow RetType
    struct Type_278254 RetType;
    struct Type_278256 Param0;
    struct Type_278257 Param1;
    struct Type_278265 Param2;
};

struct Blob_MethodDefSig_918 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_918 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1508 Blob_Generic_1508, *PBlob_Generic_1508;

struct Blob_Generic_1508 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_823 Blob_MethodRefSig_823, *PBlob_MethodRefSig_823;

typedef struct MethodRefSig_823 MethodRefSig_823, *PMethodRefSig_823;

struct Type_278158 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_823 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278158 RetType;
};

struct Blob_MethodRefSig_823 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_823 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_3922 Blob_LocalVarSig_3922, *PBlob_LocalVarSig_3922;

typedef struct LocalVarSig_3922 LocalVarSig_3922, *PLocalVarSig_3922;

typedef struct Type_281257 Type_281257, *PType_281257;

typedef struct Type_281258 Type_281258, *PType_281258;

typedef struct Type_281265 Type_281265, *PType_281265;

typedef struct Type_281266 Type_281266, *PType_281266;

typedef struct Type_281267 Type_281267, *PType_281267;

typedef struct Type_281268 Type_281268, *PType_281268;

typedef struct Type_281275 Type_281275, *PType_281275;

typedef struct Type_281276 Type_281276, *PType_281276;

typedef struct Type_281278 Type_281278, *PType_281278;

typedef struct Type_281280 Type_281280, *PType_281280;

struct Type_281257 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281265 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281266 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281267 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281275 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_281280 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct GenericInstType_281259 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct GenericInstType_281269 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct SzArray_281277 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_281279 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281258 {
    struct GenericInstType_281259 ELEMENT_TYPE_GENERICINST;
};

struct Type_281268 {
    struct GenericInstType_281269 ELEMENT_TYPE_GENERICINST;
};

struct Type_281276 {
    struct SzArray_281277 ELEMENT_TYPE_SZARRAY;
};

struct Type_281278 {
    struct SzArray_281279 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3922 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281257 Type;
    struct Type_281258 Type;
    struct Type_281265 Type;
    struct Type_281266 Type;
    struct Type_281267 Type;
    struct Type_281268 Type;
    struct Type_281275 Type;
    struct Type_281276 Type;
    struct Type_281278 Type;
    struct Type_281280 Type;
};

struct Blob_LocalVarSig_3922 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3922 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1074 Blob_Generic_1074, *PBlob_Generic_1074;

struct Blob_Generic_1074 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3250 Blob_Generic_3250, *PBlob_Generic_3250;

struct Blob_Generic_3250 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2266 Blob_LocalVarSig_2266, *PBlob_LocalVarSig_2266;

typedef struct LocalVarSig_2266 LocalVarSig_2266, *PLocalVarSig_2266;

typedef struct Type_279601 Type_279601, *PType_279601;

typedef struct Type_279604 Type_279604, *PType_279604;

typedef struct Type_279606 Type_279606, *PType_279606;

typedef struct Type_279609 Type_279609, *PType_279609;

typedef struct Type_279611 Type_279611, *PType_279611;

struct Type_279611 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_279610 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279601 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279606 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279604 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279609 {
    struct SzArray_279610 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2266 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279601 Type;
    struct Type_279604 Type;
    struct Type_279606 Type;
    struct Type_279609 Type;
    struct Type_279611 Type;
};

struct Blob_LocalVarSig_2266 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2266 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_3255 Blob_Generic_3255, *PBlob_Generic_3255;

struct Blob_Generic_3255 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3591 Blob_LocalVarSig_3591, *PBlob_LocalVarSig_3591;

typedef struct LocalVarSig_3591 LocalVarSig_3591, *PLocalVarSig_3591;

typedef struct Type_280926 Type_280926, *PType_280926;

typedef struct Type_280929 Type_280929, *PType_280929;

typedef struct Type_280930 Type_280930, *PType_280930;

struct Type_280929 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280926 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280930 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3591 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280926 Type;
    struct Type_280929 Type;
    struct Type_280930 Type;
};

struct Blob_LocalVarSig_3591 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3591 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_4106 Blob_Generic_4106, *PBlob_Generic_4106;

struct Blob_Generic_4106 {
    byte Size; // coded integer - blob size
    byte Generic[23]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_497 Blob_MethodRefSig_497, *PBlob_MethodRefSig_497;

typedef struct MethodRefSig_497 MethodRefSig_497, *PMethodRefSig_497;

struct Type_277832 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_277833 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_497 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277832 RetType;
    struct Type_277833 Param0;
};

struct Blob_MethodRefSig_497 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_497 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_1003 Blob_MethodDefSig_1003, *PBlob_MethodDefSig_1003;

typedef struct MethodDefSig_1003 MethodDefSig_1003, *PMethodDefSig_1003;

struct Type_278338 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278339 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1003 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278338 RetType;
    struct Type_278339 Param0;
};

struct Blob_MethodDefSig_1003 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1003 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_3260 Blob_Generic_3260, *PBlob_Generic_3260;

struct Blob_Generic_3260 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_1082 Blob_Generic_1082, *PBlob_Generic_1082;

struct Blob_Generic_1082 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_490 Blob_Generic_490, *PBlob_Generic_490;

struct Blob_Generic_490 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3268 Blob_Generic_3268, *PBlob_Generic_3268;

struct Blob_Generic_3268 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_497 Blob_Generic_497, *PBlob_Generic_497;

struct Blob_Generic_497 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1088 Blob_Generic_1088, *PBlob_Generic_1088;

struct Blob_Generic_1088 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_4061 Blob_MethodRefSig_4061, *PBlob_MethodRefSig_4061;

typedef struct MethodRefSig_4061 MethodRefSig_4061, *PMethodRefSig_4061;

typedef struct Type_281396 Type_281396, *PType_281396;

typedef struct Type_281397 Type_281397, *PType_281397;

struct Type_281396 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_281398 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281397 {
    struct SzArray_281398 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_4061 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281396 RetType;
    struct Type_281397 Param0;
};

struct Blob_MethodRefSig_4061 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4061 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_563 Blob_MethodDefSig_563, *PBlob_MethodDefSig_563;

typedef struct MethodDefSig_563 MethodDefSig_563, *PMethodDefSig_563;

typedef struct Type_277898 Type_277898, *PType_277898;

typedef struct Type_277899 Type_277899, *PType_277899;

struct Type_277898 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277899 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_563 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277898 RetType;
    struct Type_277899 Param0;
};

struct Blob_MethodDefSig_563 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_563 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_483 Blob_Generic_483, *PBlob_Generic_483;

struct Blob_Generic_483 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3276 Blob_Generic_3276, *PBlob_Generic_3276;

struct Blob_Generic_3276 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_1149 Blob_ConstantSig_1149, *PBlob_ConstantSig_1149;

typedef struct ConstantSig_1149 ConstantSig_1149, *PConstantSig_1149;

struct ConstantSig_1149 {
    byte ELEMENT_TYPE_BOOLEAN;
};

struct Blob_ConstantSig_1149 {
    byte Size; // coded integer - blob size
    struct ConstantSig_1149 ConstantSig; // Data stored in a constant
};

typedef struct Blob_CustomAttrib_4130 Blob_CustomAttrib_4130, *PBlob_CustomAttrib_4130;

typedef struct CustomAttrib_4130 CustomAttrib_4130, *PCustomAttrib_4130;

struct CustomAttrib_4130 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[55];
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4130 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4130 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_MethodDefSig_551 Blob_MethodDefSig_551, *PBlob_MethodDefSig_551;

typedef struct MethodDefSig_551 MethodDefSig_551, *PMethodDefSig_551;

typedef struct Type_277886 Type_277886, *PType_277886;

typedef struct Type_277887 Type_277887, *PType_277887;

struct Type_277886 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct SzArray_277888 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_277887 {
    struct SzArray_277888 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_551 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277886 RetType;
    struct Type_277887 Param0;
};

struct Blob_MethodDefSig_551 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_551 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_3284 Blob_Generic_3284, *PBlob_Generic_3284;

struct Blob_Generic_3284 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_Generic_4130 Blob_Generic_4130, *PBlob_Generic_4130;

struct Blob_Generic_4130 {
    byte Size; // coded integer - blob size
    byte Generic[60]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_558 Blob_MethodDefSig_558, *PBlob_MethodDefSig_558;

typedef struct MethodDefSig_558 MethodDefSig_558, *PMethodDefSig_558;

typedef struct Type_277893 Type_277893, *PType_277893;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277893 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_558 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277893 RetType;
};

struct Blob_MethodDefSig_558 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_558 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_3197 Blob_MethodRefSig_3197, *PBlob_MethodRefSig_3197;

typedef struct MethodRefSig_3197 MethodRefSig_3197, *PMethodRefSig_3197;

typedef struct Type_280532 Type_280532, *PType_280532;

struct ValueType.conflict37 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xad
};

struct Type_280532 {
    struct ValueType.conflict37 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3197 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280532 RetType;
};

struct Blob_MethodRefSig_3197 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3197 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_4044 Blob_MethodRefSig_4044, *PBlob_MethodRefSig_4044;

typedef struct MethodRefSig_4044 MethodRefSig_4044, *PMethodRefSig_4044;

typedef struct Type_281379 Type_281379, *PType_281379;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281379 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_4044 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281379 RetType;
};

struct Blob_MethodRefSig_4044 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4044 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_2238 Blob_LocalVarSig_2238, *PBlob_LocalVarSig_2238;

typedef struct LocalVarSig_2238 LocalVarSig_2238, *PLocalVarSig_2238;

typedef struct Type_279573 Type_279573, *PType_279573;

typedef struct Type_279574 Type_279574, *PType_279574;

typedef struct Type_279575 Type_279575, *PType_279575;

typedef struct Type_279576 Type_279576, *PType_279576;

typedef struct Type_279577 Type_279577, *PType_279577;

typedef struct Type_279579 Type_279579, *PType_279579;

typedef struct Type_279582 Type_279582, *PType_279582;

typedef struct Type_279584 Type_279584, *PType_279584;

typedef struct Type_279586 Type_279586, *PType_279586;

typedef struct Type_279588 Type_279588, *PType_279588;

typedef struct Type_279590 Type_279590, *PType_279590;

typedef struct Type_279592 Type_279592, *PType_279592;

struct Type_279573 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279574 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279575 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279576 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct Type_279592 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279577 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279582 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279584 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279586 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279588 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279590 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279579 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2238 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279573 Type;
    struct Type_279574 Type;
    struct Type_279575 Type;
    struct Type_279576 Type;
    struct Type_279577 Type;
    struct Type_279579 Type;
    struct Type_279582 Type;
    struct Type_279584 Type;
    struct Type_279586 Type;
    struct Type_279588 Type;
    struct Type_279590 Type;
    struct Type_279592 Type;
};

struct Blob_LocalVarSig_2238 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2238 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_3293 Blob_Generic_3293, *PBlob_Generic_3293;

struct Blob_Generic_3293 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1373 Blob_LocalVarSig_1373, *PBlob_LocalVarSig_1373;

typedef struct LocalVarSig_1373 LocalVarSig_1373, *PLocalVarSig_1373;

typedef struct Type_278708 Type_278708, *PType_278708;

typedef struct Type_278709 Type_278709, *PType_278709;

typedef struct Type_278710 Type_278710, *PType_278710;

typedef struct Type_278711 Type_278711, *PType_278711;

typedef struct Type_278712 Type_278712, *PType_278712;

typedef struct Type_278715 Type_278715, *PType_278715;

typedef struct Type_278716 Type_278716, *PType_278716;

typedef struct Type_278718 Type_278718, *PType_278718;

struct Type_278708 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278709 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278710 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct Type_278711 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278715 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278718 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct ValueType.conflict11 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x44
};

struct SzArray_278717 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_278712 {
    struct ValueType.conflict11 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278716 {
    struct SzArray_278717 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_1373 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278708 Type;
    struct Type_278709 Type;
    struct Type_278710 Type;
    struct Type_278711 Type;
    struct Type_278712 Type;
    struct Type_278715 Type;
    struct Type_278716 Type;
    struct Type_278718 Type;
};

struct Blob_LocalVarSig_1373 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1373 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_540 Blob_MethodDefSig_540, *PBlob_MethodDefSig_540;

typedef struct MethodDefSig_540 MethodDefSig_540, *PMethodDefSig_540;

struct Type_277875 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277876 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodDefSig_540 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277875 RetType;
    struct Type_277876 Param0;
};

struct Blob_MethodDefSig_540 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_540 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_545 Blob_MethodDefSig_545, *PBlob_MethodDefSig_545;

typedef struct MethodDefSig_545 MethodDefSig_545, *PMethodDefSig_545;

typedef struct Type_277880 Type_277880, *PType_277880;

struct SzArray_277881 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_277880 {
    struct SzArray_277881 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_545 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277880 RetType;
};

struct Blob_MethodDefSig_545 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_545 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_3551 Blob_LocalVarSig_3551, *PBlob_LocalVarSig_3551;

typedef struct LocalVarSig_3551 LocalVarSig_3551, *PLocalVarSig_3551;

typedef struct Type_280886 Type_280886, *PType_280886;

typedef struct Type_280889 Type_280889, *PType_280889;

typedef struct Type_280892 Type_280892, *PType_280892;

typedef struct Type_280893 Type_280893, *PType_280893;

typedef struct Type_280895 Type_280895, *PType_280895;

typedef struct Type_280898 Type_280898, *PType_280898;

typedef struct Type_280900 Type_280900, *PType_280900;

typedef struct Type_280903 Type_280903, *PType_280903;

typedef struct Type_280906 Type_280906, *PType_280906;

typedef struct Type_280909 Type_280909, *PType_280909;

typedef struct Type_280912 Type_280912, *PType_280912;

struct Type_280892 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280912 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict6 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x22
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280886 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280895 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280900 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280903 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280906 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280909 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280889 {
    struct ValueType.conflict6 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280893 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280898 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct LocalVarSig_3551 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280886 Type;
    struct Type_280889 Type;
    struct Type_280892 Type;
    struct Type_280893 Type;
    struct Type_280895 Type;
    struct Type_280898 Type;
    struct Type_280900 Type;
    struct Type_280903 Type;
    struct Type_280906 Type;
    struct Type_280909 Type;
    struct Type_280912 Type;
};

struct Blob_LocalVarSig_3551 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3551 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_ConstantSig_756 Blob_ConstantSig_756, *PBlob_ConstantSig_756;

typedef struct ConstantSig_756 ConstantSig_756, *PConstantSig_756;

struct ConstantSig_756 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_756 {
    byte Size; // coded integer - blob size
    struct ConstantSig_756 ConstantSig; // Data stored in a constant
};

typedef struct Blob_CustomAttrib_4106 Blob_CustomAttrib_4106, *PBlob_CustomAttrib_4106;

typedef struct CustomAttrib_4106 CustomAttrib_4106, *PCustomAttrib_4106;

struct CustomAttrib_4106 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[18];
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4106 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4106 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_ConstantSig_761 Blob_ConstantSig_761, *PBlob_ConstantSig_761;

typedef struct ConstantSig_761 ConstantSig_761, *PConstantSig_761;

struct ConstantSig_761 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_761 {
    byte Size; // coded integer - blob size
    struct ConstantSig_761 ConstantSig; // Data stored in a constant
};

typedef struct Blob_TypeSpec_1197 Blob_TypeSpec_1197, *PBlob_TypeSpec_1197;

struct GenericInstType_278531 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1197 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278531 TypeSpec; // Describes a type.
};

typedef struct Blob_LocalVarSig_2692 Blob_LocalVarSig_2692, *PBlob_LocalVarSig_2692;

typedef struct LocalVarSig_2692 LocalVarSig_2692, *PLocalVarSig_2692;

typedef struct Type_280027 Type_280027, *PType_280027;

typedef struct Type_280028 Type_280028, *PType_280028;

typedef struct Type_280031 Type_280031, *PType_280031;

typedef struct Type_280033 Type_280033, *PType_280033;

typedef struct Type_280035 Type_280035, *PType_280035;

typedef struct Type_280037 Type_280037, *PType_280037;

typedef struct Type_280038 Type_280038, *PType_280038;

struct Type_280027 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_280037 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280038 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_280034 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_280036 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_280028 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280031 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280033 {
    struct SzArray_280034 ELEMENT_TYPE_SZARRAY;
};

struct Type_280035 {
    struct SzArray_280036 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2692 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280027 Type;
    struct Type_280028 Type;
    struct Type_280031 Type;
    struct Type_280033 Type;
    struct Type_280035 Type;
    struct Type_280037 Type;
    struct Type_280038 Type;
};

struct Blob_LocalVarSig_2692 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2692 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_1033 Blob_MethodDefSig_1033, *PBlob_MethodDefSig_1033;

typedef struct MethodDefSig_1033 MethodDefSig_1033, *PMethodDefSig_1033;

struct Type_278368 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodDefSig_1033 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278368 RetType;
};

struct Blob_MethodDefSig_1033 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1033 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_536 Blob_MethodDefSig_536, *PBlob_MethodDefSig_536;

typedef struct MethodDefSig_536 MethodDefSig_536, *PMethodDefSig_536;

struct Type_277871 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodDefSig_536 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277871 RetType;
};

struct Blob_MethodDefSig_536 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_536 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_4025 Blob_MethodRefSig_4025, *PBlob_MethodRefSig_4025;

typedef struct MethodRefSig_4025 MethodRefSig_4025, *PMethodRefSig_4025;

typedef struct Type_281360 Type_281360, *PType_281360;

typedef struct Type_281363 Type_281363, *PType_281363;

struct Type_281363 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281360 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_4025 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281360 RetType;
    struct Type_281363 Param0;
};

struct Blob_MethodRefSig_4025 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4025 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_4020 Blob_MethodRefSig_4020, *PBlob_MethodRefSig_4020;

typedef struct MethodRefSig_4020 MethodRefSig_4020, *PMethodRefSig_4020;

typedef struct Type_281355 Type_281355, *PType_281355;

typedef struct Type_281356 Type_281356, *PType_281356;

struct Type_281355 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_281356 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct MethodRefSig_4020 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281355 RetType;
    struct Type_281356 Param0;
};

struct Blob_MethodRefSig_4020 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4020 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_2050 Blob_TypeSpec_2050, *PBlob_TypeSpec_2050;

struct GenericInstType_279384 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_2050 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279384 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodDefSig_1037 Blob_MethodDefSig_1037, *PBlob_MethodDefSig_1037;

typedef struct MethodDefSig_1037 MethodDefSig_1037, *PMethodDefSig_1037;

typedef struct Type_278372 Type_278372, *PType_278372;

typedef struct Type_278373 Type_278373, *PType_278373;

struct Type_278372 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278373 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodDefSig_1037 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278372 RetType;
    struct Type_278373 Param0;
};

struct Blob_MethodDefSig_1037 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1037 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_520 Blob_MethodDefSig_520, *PBlob_MethodDefSig_520;

typedef struct MethodDefSig_520 MethodDefSig_520, *PMethodDefSig_520;

typedef struct Type_277855 Type_277855, *PType_277855;

struct Type_277855 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct MethodDefSig_520 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277855 RetType;
};

struct Blob_MethodDefSig_520 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_520 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_524 Blob_MethodDefSig_524, *PBlob_MethodDefSig_524;

typedef struct MethodDefSig_524 MethodDefSig_524, *PMethodDefSig_524;

struct Type_277859 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_524 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277859 RetType;
};

struct Blob_MethodDefSig_524 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_524 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_528 Blob_MethodDefSig_528, *PBlob_MethodDefSig_528;

typedef struct MethodDefSig_528 MethodDefSig_528, *PMethodDefSig_528;

struct Type_277863 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct MethodDefSig_528 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277863 RetType;
};

struct Blob_MethodDefSig_528 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_528 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_4015 Blob_MethodRefSig_4015, *PBlob_MethodRefSig_4015;

typedef struct MethodRefSig_4015 MethodRefSig_4015, *PMethodRefSig_4015;

typedef struct Type_281350 Type_281350, *PType_281350;

typedef struct Type_281351 Type_281351, *PType_281351;

struct Type_281350 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct Type_281351 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_4015 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281350 RetType;
    struct Type_281351 Param0;
};

struct Blob_MethodRefSig_4015 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4015 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_991 Blob_MethodDefSig_991, *PBlob_MethodDefSig_991;

typedef struct MethodDefSig_991 MethodDefSig_991, *PMethodDefSig_991;

struct Type_278326 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278327 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_991 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278326 RetType;
    struct Type_278327 Param0;
};

struct Blob_MethodDefSig_991 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_991 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1010 Blob_MethodDefSig_1010, *PBlob_MethodDefSig_1010;

typedef struct MethodDefSig_1010 MethodDefSig_1010, *PMethodDefSig_1010;

typedef struct Type_278345 Type_278345, *PType_278345;

typedef struct Type_278348 Type_278348, *PType_278348;

typedef struct Type_278351 Type_278351, *PType_278351;

struct Type_278351 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict6 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x22
};

struct Type_278345 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278348 {
    struct ValueType.conflict6 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_1010 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278345 RetType;
    struct Type_278348 Param0;
    struct Type_278351 Param1;
};

struct Blob_MethodDefSig_1010 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1010 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_513 Blob_MethodDefSig_513, *PBlob_MethodDefSig_513;

typedef struct MethodDefSig_513 MethodDefSig_513, *PMethodDefSig_513;

typedef struct Type_277848 Type_277848, *PType_277848;

typedef struct Type_277849 Type_277849, *PType_277849;

typedef struct Type_277850 Type_277850, *PType_277850;

struct Type_277848 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277849 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_277851 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_277850 {
    struct SzArray_277851 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_513 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277848 RetType;
    struct Type_277849 Param0;
    struct Type_277850 Param1;
};

struct Blob_MethodDefSig_513 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_513 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_997 Blob_MethodDefSig_997, *PBlob_MethodDefSig_997;

typedef struct MethodDefSig_997 MethodDefSig_997, *PMethodDefSig_997;

struct Type_278332 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278333 {
    struct ValueType.conflict5 ELEMENT_TYPE_VALUETYPE;
};

struct MethodDefSig_997 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278332 RetType;
    struct Type_278333 Param0;
};

struct Blob_MethodDefSig_997 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_997 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_ConstantSig_746 Blob_ConstantSig_746, *PBlob_ConstantSig_746;

typedef struct ConstantSig_746 ConstantSig_746, *PConstantSig_746;

struct ConstantSig_746 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_746 {
    byte Size; // coded integer - blob size
    struct ConstantSig_746 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_1901 Blob_Generic_1901, *PBlob_Generic_1901;

struct Blob_Generic_1901 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_751 Blob_ConstantSig_751, *PBlob_ConstantSig_751;

typedef struct ConstantSig_751 ConstantSig_751, *PConstantSig_751;

struct ConstantSig_751 {
    dword ELEMENT_TYPE_I4;
};

struct Blob_ConstantSig_751 {
    byte Size; // coded integer - blob size
    struct ConstantSig_751 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_782 Blob_Generic_782, *PBlob_Generic_782;

struct Blob_Generic_782 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_36 Blob_ConstantSig_36, *PBlob_ConstantSig_36;

typedef struct ConstantSig_36 ConstantSig_36, *PConstantSig_36;

struct ConstantSig_36 {
    wchar16 ELEMENT_TYPE_STRING[11];
};

struct Blob_ConstantSig_36 {
    byte Size; // coded integer - blob size
    struct ConstantSig_36 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_302 Blob_Generic_302, *PBlob_Generic_302;

struct Blob_Generic_302 {
    byte Size; // coded integer - blob size
    byte Generic[60]; // Undefined blob contents
};

typedef struct Blob_Generic_786 Blob_Generic_786, *PBlob_Generic_786;

struct Blob_Generic_786 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2325 Blob_Generic_2325, *PBlob_Generic_2325;

struct Blob_Generic_2325 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1476 Blob_Generic_1476, *PBlob_Generic_1476;

struct Blob_Generic_1476 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3654 Blob_Generic_3654, *PBlob_Generic_3654;

struct Blob_Generic_3654 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3025 Blob_MethodRefSig_3025, *PBlob_MethodRefSig_3025;

typedef struct MethodRefSig_3025 MethodRefSig_3025, *PMethodRefSig_3025;

typedef struct Type_280360 Type_280360, *PType_280360;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280360 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3025 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280360 RetType;
};

struct Blob_MethodRefSig_3025 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3025 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3337 Blob_TypeSpec_3337, *PBlob_TypeSpec_3337;

struct ELEMENT_TYPE_MVAR_280671 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct Blob_TypeSpec_3337 {
    byte Size; // coded integer - blob size
    struct ELEMENT_TYPE_MVAR_280671 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_3660 Blob_Generic_3660, *PBlob_Generic_3660;

struct Blob_Generic_3660 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_770 Blob_Generic_770, *PBlob_Generic_770;

struct Blob_Generic_770 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1482 Blob_Generic_1482, *PBlob_Generic_1482;

struct Blob_Generic_1482 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_774 Blob_Generic_774, *PBlob_Generic_774;

struct Blob_Generic_774 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2331 Blob_Generic_2331, *PBlob_Generic_2331;

struct Blob_Generic_2331 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_4032 Blob_LocalVarSig_4032, *PBlob_LocalVarSig_4032;

typedef struct LocalVarSig_4032 LocalVarSig_4032, *PLocalVarSig_4032;

typedef struct Type_281367 Type_281367, *PType_281367;

typedef struct Type_281370 Type_281370, *PType_281370;

typedef struct Type_281371 Type_281371, *PType_281371;

typedef struct Type_281372 Type_281372, *PType_281372;

typedef struct Type_281373 Type_281373, *PType_281373;

typedef struct Type_281374 Type_281374, *PType_281374;

typedef struct Type_281375 Type_281375, *PType_281375;

struct Type_281370 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct Type_281371 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281372 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281373 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_281374 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281375 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281367 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_4032 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281367 Type;
    struct Type_281370 Type;
    struct Type_281371 Type;
    struct Type_281372 Type;
    struct Type_281373 Type;
    struct Type_281374 Type;
    struct Type_281375 Type;
};

struct Blob_LocalVarSig_4032 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4032 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1489 Blob_Generic_1489, *PBlob_Generic_1489;

struct Blob_Generic_1489 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_778 Blob_Generic_778, *PBlob_Generic_778;

struct Blob_Generic_778 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3667 Blob_Generic_3667, *PBlob_Generic_3667;

struct Blob_Generic_3667 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1003 Blob_Generic_1003, *PBlob_Generic_1003;

struct Blob_Generic_1003 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3497 Blob_MethodRefSig_3497, *PBlob_MethodRefSig_3497;

typedef struct MethodRefSig_3497 MethodRefSig_3497, *PMethodRefSig_3497;

typedef struct Type_280832 Type_280832, *PType_280832;

typedef struct Type_280833 Type_280833, *PType_280833;

typedef struct Type_280834 Type_280834, *PType_280834;

typedef struct Type_280835 Type_280835, *PType_280835;

typedef struct Type_280836 Type_280836, *PType_280836;

struct Type_280832 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280833 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280834 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280835 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280836 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct MethodRefSig_3497 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280832 RetType;
    struct Type_280833 Param0;
    struct Type_280834 Param1;
    struct Type_280835 Param2;
    struct Type_280836 Param3;
};

struct Blob_MethodRefSig_3497 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3497 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2338 Blob_Generic_2338, *PBlob_Generic_2338;

struct Blob_Generic_2338 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3492 Blob_MethodRefSig_3492, *PBlob_MethodRefSig_3492;

typedef struct MethodRefSig_3492 MethodRefSig_3492, *PMethodRefSig_3492;

typedef struct Type_280827 Type_280827, *PType_280827;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280827 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3492 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280827 RetType;
};

struct Blob_MethodRefSig_3492 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3492 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_287 Blob_MethodDefSig_287, *PBlob_MethodDefSig_287;

typedef struct MethodDefSig_287 MethodDefSig_287, *PMethodDefSig_287;

typedef struct Type_277622 Type_277622, *PType_277622;

typedef struct Type_277623 Type_277623, *PType_277623;

typedef struct Type_277624 Type_277624, *PType_277624;

typedef struct Type_277625 Type_277625, *PType_277625;

struct Type_277622 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277623 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_277624 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277625 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_287 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277622 RetType;
    struct Type_277623 Param0;
    struct Type_277624 Param1;
    struct Type_277625 Param2;
};

struct Blob_MethodDefSig_287 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_287 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_1492 Blob_Generic_1492, *PBlob_Generic_1492;

struct Blob_Generic_1492 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2344 Blob_Generic_2344, *PBlob_Generic_2344;

struct Blob_Generic_2344 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_1010 Blob_Generic_1010, *PBlob_Generic_1010;

struct Blob_Generic_1010 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_3673 Blob_Generic_3673, *PBlob_Generic_3673;

struct Blob_Generic_3673 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_761 Blob_Generic_761, *PBlob_Generic_761;

struct Blob_Generic_761 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_59 Blob_ConstantSig_59, *PBlob_ConstantSig_59;

typedef struct ConstantSig_59 ConstantSig_59, *PConstantSig_59;

struct ConstantSig_59 {
    wchar16 ELEMENT_TYPE_STRING[11];
};

struct Blob_ConstantSig_59 {
    byte Size; // coded integer - blob size
    struct ConstantSig_59 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_766 Blob_Generic_766, *PBlob_Generic_766;

struct Blob_Generic_766 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1498 Blob_Generic_1498, *PBlob_Generic_1498;

struct Blob_Generic_1498 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3002 Blob_MethodRefSig_3002, *PBlob_MethodRefSig_3002;

typedef struct MethodRefSig_3002 MethodRefSig_3002, *PMethodRefSig_3002;

typedef struct Type_280337 Type_280337, *PType_280337;

typedef struct Type_280340 Type_280340, *PType_280340;

typedef struct Type_280341 Type_280341, *PType_280341;

typedef struct Type_280343 Type_280343, *PType_280343;

typedef struct Type_280346 Type_280346, *PType_280346;

struct Type_280340 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict32 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa1
};

struct Type_280337 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280343 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280341 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280346 {
    struct ValueType.conflict32 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3002 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280337 RetType;
    struct Type_280340 Param0;
    struct Type_280341 Param1;
    struct Type_280343 Param2;
    struct Type_280346 Param3;
};

struct Blob_MethodRefSig_3002 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3002 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3487 Blob_MethodRefSig_3487, *PBlob_MethodRefSig_3487;

typedef struct MethodRefSig_3487 MethodRefSig_3487, *PMethodRefSig_3487;

typedef struct Type_280822 Type_280822, *PType_280822;

struct ValueType.conflict5 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1f
};

struct Type_280822 {
    struct ValueType.conflict5 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3487 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280822 RetType;
};

struct Blob_MethodRefSig_3487 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3487 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_CustomAttrib_4094 Blob_CustomAttrib_4094, *PBlob_CustomAttrib_4094;

struct CustomAttrib_4094 {
    word PROLOG; // Magic (0x0001)
    byte PackedLen;
    char FixedArg_0[6];
    word NumNamed; // Number of NamedArgs to follow
};

struct Blob_CustomAttrib_4094 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4094 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct Blob_ConstantSig_302 Blob_ConstantSig_302, *PBlob_ConstantSig_302;

typedef struct ConstantSig_302 ConstantSig_302, *PConstantSig_302;

struct ConstantSig_302 {
    wchar16 ELEMENT_TYPE_STRING[30];
};

struct Blob_ConstantSig_302 {
    byte Size; // coded integer - blob size
    struct ConstantSig_302 ConstantSig; // Data stored in a constant
};

typedef struct Blob_Generic_1020 Blob_Generic_1020, *PBlob_Generic_1020;

struct Blob_Generic_1020 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3680 Blob_Generic_3680, *PBlob_Generic_3680;

struct Blob_Generic_3680 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2354 Blob_Generic_2354, *PBlob_Generic_2354;

struct Blob_Generic_2354 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3686 Blob_Generic_3686, *PBlob_Generic_3686;

struct Blob_Generic_3686 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_751 Blob_Generic_751, *PBlob_Generic_751;

struct Blob_Generic_751 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_756 Blob_Generic_756, *PBlob_Generic_756;

struct Blob_Generic_756 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1025 Blob_Generic_1025, *PBlob_Generic_1025;

struct Blob_Generic_1025 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2139 Blob_MethodRefSig_2139, *PBlob_MethodRefSig_2139;

typedef struct MethodRefSig_2139 MethodRefSig_2139, *PMethodRefSig_2139;

typedef struct Type_279474 Type_279474, *PType_279474;

typedef struct Type_279476 Type_279476, *PType_279476;

struct Type_279476 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_279475 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279474 {
    struct SzArray_279475 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2139 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279474 RetType;
    struct Type_279476 Param0;
};

struct Blob_MethodRefSig_2139 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2139 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3203 Blob_Generic_3203, *PBlob_Generic_3203;

struct Blob_Generic_3203 {
    byte Size; // coded integer - blob size
    byte Generic[18]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2145 Blob_MethodRefSig_2145, *PBlob_MethodRefSig_2145;

typedef struct MethodRefSig_2145 MethodRefSig_2145, *PMethodRefSig_2145;

typedef struct Type_279481 Type_279481, *PType_279481;

typedef struct Type_279482 Type_279482, *PType_279482;

typedef struct Type_279489 Type_279489, *PType_279489;

struct Type_279481 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct GenericInstType_279483 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279488 Type; // Generic Type
};

struct GenericInstType_279490 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279495 Type; // Generic Type
};

struct Type_279482 {
    struct GenericInstType_279483 ELEMENT_TYPE_GENERICINST;
};

struct Type_279489 {
    struct GenericInstType_279490 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_2145 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte GenParamCount; // Number of generic paramameters for the method
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279481 RetType;
    struct Type_279482 Param0;
    struct Type_279489 Param1;
};

struct Blob_MethodRefSig_2145 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2145 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3471 Blob_MethodRefSig_3471, *PBlob_MethodRefSig_3471;

typedef struct MethodRefSig_3471 MethodRefSig_3471, *PMethodRefSig_3471;

typedef struct Type_280806 Type_280806, *PType_280806;

typedef struct Type_280807 Type_280807, *PType_280807;

struct Type_280806 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280807 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3471 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280806 RetType;
    struct Type_280807 Param0;
};

struct Blob_MethodRefSig_3471 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3471 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_282 Blob_MethodDefSig_282, *PBlob_MethodDefSig_282;

typedef struct MethodDefSig_282 MethodDefSig_282, *PMethodDefSig_282;

struct Type_277617 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277618 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_282 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277617 RetType;
    struct Type_277618 Param0;
};

struct Blob_MethodDefSig_282 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_282 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_PropertySig_591 Blob_PropertySig_591, *PBlob_PropertySig_591;

typedef struct PropertySig_591 PropertySig_591, *PPropertySig_591;

typedef struct Type_277926 Type_277926, *PType_277926;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277926 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct PropertySig_591 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_277926 RetType; // Return type
};

struct Blob_PropertySig_591 {
    byte Size; // coded integer - blob size
    struct PropertySig_591 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_Generic_1030 Blob_Generic_1030, *PBlob_Generic_1030;

struct Blob_Generic_1030 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_2360 Blob_Generic_2360, *PBlob_Generic_2360;

struct Blob_Generic_2360 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2366 Blob_Generic_2366, *PBlob_Generic_2366;

struct Blob_Generic_2366 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3696 Blob_Generic_3696, *PBlob_Generic_3696;

struct Blob_Generic_3696 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_1033 Blob_Generic_1033, *PBlob_Generic_1033;

struct Blob_Generic_1033 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3152 Blob_LocalVarSig_3152, *PBlob_LocalVarSig_3152;

typedef struct LocalVarSig_3152 LocalVarSig_3152, *PLocalVarSig_3152;

typedef struct Type_280487 Type_280487, *PType_280487;

typedef struct Type_280490 Type_280490, *PType_280490;

typedef struct Type_280493 Type_280493, *PType_280493;

typedef struct Type_280494 Type_280494, *PType_280494;

typedef struct Type_280495 Type_280495, *PType_280495;

typedef struct Type_280496 Type_280496, *PType_280496;

typedef struct Type_280499 Type_280499, *PType_280499;

typedef struct Type_280502 Type_280502, *PType_280502;

typedef struct Type_280505 Type_280505, *PType_280505;

typedef struct Type_280508 Type_280508, *PType_280508;

typedef struct Type_280511 Type_280511, *PType_280511;

typedef struct Type_280512 Type_280512, *PType_280512;

typedef struct Type_280513 Type_280513, *PType_280513;

typedef struct Type_280515 Type_280515, *PType_280515;

typedef struct Type_280517 Type_280517, *PType_280517;

typedef struct Type_280520 Type_280520, *PType_280520;

typedef struct Type_280523 Type_280523, *PType_280523;

typedef struct Type_280524 Type_280524, *PType_280524;

typedef struct Type_280527 Type_280527, *PType_280527;

struct Type_280493 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280494 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280495 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280511 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280512 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280523 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct SzArray_280525 {
    enum TypeCode TypeCode; // SzArray
    struct ValueType Type; // type or void
};

struct SzArray_280528 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_280487 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280496 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280499 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280502 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280508 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280517 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280490 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280505 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280513 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280515 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_280520 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280524 {
    struct SzArray_280525 ELEMENT_TYPE_SZARRAY;
};

struct Type_280527 {
    struct SzArray_280528 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_3152 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280487 Type;
    struct Type_280490 Type;
    struct Type_280493 Type;
    struct Type_280494 Type;
    struct Type_280495 Type;
    struct Type_280496 Type;
    struct Type_280499 Type;
    struct Type_280502 Type;
    struct Type_280505 Type;
    struct Type_280508 Type;
    struct Type_280511 Type;
    struct Type_280512 Type;
    struct Type_280513 Type;
    struct Type_280515 Type;
    struct Type_280517 Type;
    struct Type_280520 Type;
    struct Type_280523 Type;
    struct Type_280524 Type;
    struct Type_280527 Type;
};

struct Blob_LocalVarSig_3152 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3152 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1037 Blob_Generic_1037, *PBlob_Generic_1037;

struct Blob_Generic_1037 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3465 Blob_MethodRefSig_3465, *PBlob_MethodRefSig_3465;

typedef struct MethodRefSig_3465 MethodRefSig_3465, *PMethodRefSig_3465;

typedef struct Type_280800 Type_280800, *PType_280800;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280800 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3465 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280800 RetType;
};

struct Blob_MethodRefSig_3465 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3465 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_270 Blob_MethodDefSig_270, *PBlob_MethodDefSig_270;

typedef struct MethodDefSig_270 MethodDefSig_270, *PMethodDefSig_270;

typedef struct Type_277605 Type_277605, *PType_277605;

typedef struct Type_277606 Type_277606, *PType_277606;

typedef struct Type_277607 Type_277607, *PType_277607;

typedef struct Type_277609 Type_277609, *PType_277609;

struct Type_277605 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277606 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct GenericInstType_277610 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Type_277607 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_277609 {
    struct GenericInstType_277610 ELEMENT_TYPE_GENERICINST;
};

struct MethodDefSig_270 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277605 RetType;
    struct Type_277606 Param0;
    struct Type_277607 Param1;
    struct Type_277609 Param2;
};

struct Blob_MethodDefSig_270 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_270 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1567 Blob_MethodDefSig_1567, *PBlob_MethodDefSig_1567;

typedef struct MethodDefSig_1567 MethodDefSig_1567, *PMethodDefSig_1567;

struct Type_278902 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278903 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_1567 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278902 RetType;
    struct Type_278903 Param0;
};

struct Blob_MethodDefSig_1567 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1567 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_PropertySig_581 Blob_PropertySig_581, *PBlob_PropertySig_581;

typedef struct PropertySig_581 PropertySig_581, *PPropertySig_581;

typedef struct Type_277916 Type_277916, *PType_277916;

struct Type_277916 {
    enum TypeCode ELEMENT_TYPE_I8;
};

struct PropertySig_581 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_277916 RetType; // Return type
};

struct Blob_PropertySig_581 {
    byte Size; // coded integer - blob size
    struct PropertySig_581 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_LocalVarSig_2295 Blob_LocalVarSig_2295, *PBlob_LocalVarSig_2295;

typedef struct LocalVarSig_2295 LocalVarSig_2295, *PLocalVarSig_2295;

typedef struct Type_279630 Type_279630, *PType_279630;

typedef struct Type_279632 Type_279632, *PType_279632;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279630 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279632 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2295 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279630 Type;
    struct Type_279632 Type;
};

struct Blob_LocalVarSig_2295 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2295 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2372 Blob_Generic_2372, *PBlob_Generic_2372;

struct Blob_Generic_2372 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_PropertySig_585 Blob_PropertySig_585, *PBlob_PropertySig_585;

typedef struct PropertySig_585 PropertySig_585, *PPropertySig_585;

typedef struct Type_277920 Type_277920, *PType_277920;

struct SzArray_277921 {
    enum TypeCode TypeCode; // SzArray
    struct Class Type; // type or void
};

struct Type_277920 {
    struct SzArray_277921 ELEMENT_TYPE_SZARRAY;
};

struct PropertySig_585 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_277920 RetType; // Return type
};

struct Blob_PropertySig_585 {
    byte Size; // coded integer - blob size
    struct PropertySig_585 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_Generic_1042 Blob_Generic_1042, *PBlob_Generic_1042;

struct Blob_Generic_1042 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_1046 Blob_Generic_1046, *PBlob_Generic_1046;

struct Blob_Generic_1046 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_3222 Blob_Generic_3222, *PBlob_Generic_3222;

struct Blob_Generic_3222 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_Generic_1051 Blob_Generic_1051, *PBlob_Generic_1051;

struct Blob_Generic_1051 {
    byte Size; // coded integer - blob size
    byte Generic[15]; // Undefined blob contents
};

typedef struct Blob_Generic_2382 Blob_Generic_2382, *PBlob_Generic_2382;

struct Blob_Generic_2382 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2107 Blob_MethodRefSig_2107, *PBlob_MethodRefSig_2107;

typedef struct MethodRefSig_2107 MethodRefSig_2107, *PMethodRefSig_2107;

typedef struct Type_279442 Type_279442, *PType_279442;

typedef struct Type_279444 Type_279444, *PType_279444;

struct Type_279444 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279442 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2107 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279442 RetType;
    struct Type_279444 Param0;
};

struct Blob_MethodRefSig_2107 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2107 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3438 Blob_MethodRefSig_3438, *PBlob_MethodRefSig_3438;

typedef struct MethodRefSig_3438 MethodRefSig_3438, *PMethodRefSig_3438;

typedef struct Type_280773 Type_280773, *PType_280773;

typedef struct Type_280774 Type_280774, *PType_280774;

typedef struct Type_280777 Type_280777, *PType_280777;

typedef struct Type_280778 Type_280778, *PType_280778;

typedef struct Type_280779 Type_280779, *PType_280779;

typedef struct Type_280780 Type_280780, *PType_280780;

struct Type_280773 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280777 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280778 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280779 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280780 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280774 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3438 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280773 RetType;
    struct Type_280774 Param0;
    struct Type_280777 Param1;
    struct Type_280778 Param2;
    struct Type_280779 Param3;
    struct Type_280780 Param4;
};

struct Blob_MethodRefSig_3438 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3438 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2386 Blob_Generic_2386, *PBlob_Generic_2386;

struct Blob_Generic_2386 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3232 Blob_Generic_3232, *PBlob_Generic_3232;

struct Blob_Generic_3232 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2588 Blob_MethodRefSig_2588, *PBlob_MethodRefSig_2588;

typedef struct MethodRefSig_2588 MethodRefSig_2588, *PMethodRefSig_2588;

typedef struct Type_279923 Type_279923, *PType_279923;

typedef struct Type_279924 Type_279924, *PType_279924;

typedef struct Type_279925 Type_279925, *PType_279925;

struct Type_279923 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279924 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict25 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x8c
};

struct Type_279925 {
    struct ValueType.conflict25 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2588 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279923 RetType;
    struct Type_279924 Param0;
    struct Type_279925 Param1;
};

struct Blob_MethodRefSig_2588 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2588 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1259 Blob_MethodRefSig_1259, *PBlob_MethodRefSig_1259;

typedef struct MethodRefSig_1259 MethodRefSig_1259, *PMethodRefSig_1259;

typedef struct Type_278594 Type_278594, *PType_278594;

typedef struct Type_278595 Type_278595, *PType_278595;

struct Type_278594 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278595 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_1259 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278594 RetType;
    struct Type_278595 Param0;
};

struct Blob_MethodRefSig_1259 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1259 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3313 Blob_TypeSpec_3313, *PBlob_TypeSpec_3313;

struct GenericInstType_280647 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280652 Type; // Generic Type
};

struct Blob_TypeSpec_3313 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280647 TypeSpec; // Describes a type.
};

typedef struct Blob_TypeSpec_2461 Blob_TypeSpec_2461, *PBlob_TypeSpec_2461;

struct GenericInstType_279795 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_2461 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279795 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_793 Blob_Generic_793, *PBlob_Generic_793;

struct Blob_Generic_793 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_3241 Blob_Generic_3241, *PBlob_Generic_3241;

struct Blob_Generic_3241 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_Generic_2392 Blob_Generic_2392, *PBlob_Generic_2392;

struct Blob_Generic_2392 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_790 Blob_Generic_790, *PBlob_Generic_790;

struct Blob_Generic_790 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_Generic_1067 Blob_Generic_1067, *PBlob_Generic_1067;

struct Blob_Generic_1067 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_2398 Blob_Generic_2398, *PBlob_Generic_2398;

struct Blob_Generic_2398 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_796 Blob_Generic_796, *PBlob_Generic_796;

struct Blob_Generic_796 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3425 Blob_MethodRefSig_3425, *PBlob_MethodRefSig_3425;

typedef struct MethodRefSig_3425 MethodRefSig_3425, *PMethodRefSig_3425;

typedef struct Type_280760 Type_280760, *PType_280760;

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

struct Type_280760 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3425 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280760 RetType;
};

struct Blob_MethodRefSig_3425 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3425 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3431 Blob_MethodRefSig_3431, *PBlob_MethodRefSig_3431;

typedef struct MethodRefSig_3431 MethodRefSig_3431, *PMethodRefSig_3431;

typedef struct Type_280766 Type_280766, *PType_280766;

typedef struct Type_280767 Type_280767, *PType_280767;

typedef struct Type_280769 Type_280769, *PType_280769;

struct Type_280766 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280769 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280767 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3431 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280766 RetType;
    struct Type_280767 Param0;
    struct Type_280769 Param1;
};

struct Blob_MethodRefSig_3431 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3431 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3329 Blob_TypeSpec_3329, *PBlob_TypeSpec_3329;

struct GenericInstType_280663 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280668 Type; // Generic Type
};

struct Blob_TypeSpec_3329 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280663 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodRefSig_1250 Blob_MethodRefSig_1250, *PBlob_MethodRefSig_1250;

typedef struct MethodRefSig_1250 MethodRefSig_1250, *PMethodRefSig_1250;

typedef struct Type_278585 Type_278585, *PType_278585;

typedef struct Type_278588 Type_278588, *PType_278588;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278585 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278588 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1250 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278585 RetType;
    struct Type_278588 Param0;
};

struct Blob_MethodRefSig_1250 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1250 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_384 Blob_MethodRefSig_384, *PBlob_MethodRefSig_384;

typedef struct MethodRefSig_384 MethodRefSig_384, *PMethodRefSig_384;

struct Type_277719 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_277720 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_384 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_277719 RetType;
    struct Type_277720 Param0;
};

struct Blob_MethodRefSig_384 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_384 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_ConstantSig_82 Blob_ConstantSig_82, *PBlob_ConstantSig_82;

typedef struct ConstantSig_82 ConstantSig_82, *PConstantSig_82;

struct ConstantSig_82 {
    wchar16 ELEMENT_TYPE_STRING[47];
};

struct Blob_ConstantSig_82 {
    byte Size; // coded integer - blob size
    struct ConstantSig_82 ConstantSig; // Data stored in a constant
};

typedef struct Blob_TypeSpec_3321 Blob_TypeSpec_3321, *PBlob_TypeSpec_3321;

struct GenericInstType_280655 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_280660 Type; // Generic Type
};

struct Blob_TypeSpec_3321 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280655 TypeSpec; // Describes a type.
};

typedef struct Blob_FieldSig_766 Blob_FieldSig_766, *PBlob_FieldSig_766;

typedef struct FieldSig_766 FieldSig_766, *PFieldSig_766;

typedef struct Type_278100 Type_278100, *PType_278100;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278100 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_766 {
    byte FIELD; // Magic (0x06)
    struct Type_278100 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_766 {
    byte Size; // coded integer - blob size
    struct FieldSig_766 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_3416 Blob_MethodRefSig_3416, *PBlob_MethodRefSig_3416;

typedef struct MethodRefSig_3416 MethodRefSig_3416, *PMethodRefSig_3416;

typedef struct Type_280751 Type_280751, *PType_280751;

typedef struct Type_280753 Type_280753, *PType_280753;

typedef struct Type_280754 Type_280754, *PType_280754;

typedef struct Type_280755 Type_280755, *PType_280755;

typedef struct Type_280756 Type_280756, *PType_280756;

struct Type_280753 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280754 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280755 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_280756 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280751 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3416 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280751 RetType;
    struct Type_280753 Param0;
    struct Type_280754 Param1;
    struct Type_280755 Param2;
    struct Type_280756 Param3;
};

struct Blob_MethodRefSig_3416 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3416 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2722 Blob_Generic_2722, *PBlob_Generic_2722;

struct Blob_Generic_2722 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_1872 Blob_Generic_1872, *PBlob_Generic_1872;

struct Blob_Generic_1872 {
    byte Size; // coded integer - blob size
    byte Generic[16]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2574 Blob_MethodRefSig_2574, *PBlob_MethodRefSig_2574;

typedef struct MethodRefSig_2574 MethodRefSig_2574, *PMethodRefSig_2574;

typedef struct Type_279909 Type_279909, *PType_279909;

typedef struct Type_279910 Type_279910, *PType_279910;

typedef struct Type_279911 Type_279911, *PType_279911;

typedef struct Type_279912 Type_279912, *PType_279912;

struct Type_279909 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_279910 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279911 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279912 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_2574 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279909 RetType;
    struct Type_279910 Param0;
    struct Type_279911 Param1;
    struct Type_279912 Param2;
};

struct Blob_MethodRefSig_2574 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2574 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2729 Blob_Generic_2729, *PBlob_Generic_2729;

struct Blob_Generic_2729 {
    byte Size; // coded integer - blob size
    byte Generic[2]; // Undefined blob contents
};

typedef struct Blob_FieldSig_778 Blob_FieldSig_778, *PBlob_FieldSig_778;

typedef struct FieldSig_778 FieldSig_778, *PFieldSig_778;

typedef struct Type_278112 Type_278112, *PType_278112;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278112 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_778 {
    byte FIELD; // Magic (0x06)
    struct Type_278112 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_778 {
    byte Size; // coded integer - blob size
    struct FieldSig_778 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_3409 Blob_MethodRefSig_3409, *PBlob_MethodRefSig_3409;

typedef struct MethodRefSig_3409 MethodRefSig_3409, *PMethodRefSig_3409;

typedef struct Type_280744 Type_280744, *PType_280744;

typedef struct Type_280745 Type_280745, *PType_280745;

struct Type_280744 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict42 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xb6
};

struct Type_280745 {
    struct ValueType.conflict42 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3409 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280744 RetType;
    struct Type_280745 Param0;
};

struct Blob_MethodRefSig_3409 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3409 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2732 Blob_Generic_2732, *PBlob_Generic_2732;

struct Blob_Generic_2732 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3404 Blob_MethodRefSig_3404, *PBlob_MethodRefSig_3404;

typedef struct MethodRefSig_3404 MethodRefSig_3404, *PMethodRefSig_3404;

typedef struct Type_280739 Type_280739, *PType_280739;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280739 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3404 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280739 RetType;
};

struct Blob_MethodRefSig_3404 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3404 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3888 Blob_MethodRefSig_3888, *PBlob_MethodRefSig_3888;

typedef struct MethodRefSig_3888 MethodRefSig_3888, *PMethodRefSig_3888;

typedef struct Type_281223 Type_281223, *PType_281223;

typedef struct Type_281226 Type_281226, *PType_281226;

struct Type_281226 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281223 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3888 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281223 RetType;
    struct Type_281226 Param0;
};

struct Blob_MethodRefSig_3888 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3888 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2556 Blob_MethodRefSig_2556, *PBlob_MethodRefSig_2556;

typedef struct MethodRefSig_2556 MethodRefSig_2556, *PMethodRefSig_2556;

typedef struct Type_279891 Type_279891, *PType_279891;

typedef struct Type_279892 Type_279892, *PType_279892;

typedef struct Type_279893 Type_279893, *PType_279893;

typedef struct Type_279894 Type_279894, *PType_279894;

typedef struct Type_279895 Type_279895, *PType_279895;

struct Type_279891 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279892 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279893 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279894 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279895 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodRefSig_2556 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279891 RetType;
    struct Type_279892 Param0;
    struct Type_279893 Param1;
    struct Type_279894 Param2;
    struct Type_279895 Param3;
};

struct Blob_MethodRefSig_2556 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2556 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1889 Blob_Generic_1889, *PBlob_Generic_1889;

struct Blob_Generic_1889 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_Generic_1406 Blob_Generic_1406, *PBlob_Generic_1406;

struct Blob_Generic_1406 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2739 Blob_Generic_2739, *PBlob_Generic_2739;

struct Blob_Generic_2739 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_FieldSig_774 Blob_FieldSig_774, *PBlob_FieldSig_774;

typedef struct FieldSig_774 FieldSig_774, *PFieldSig_774;

typedef struct Type_278108 Type_278108, *PType_278108;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278108 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_774 {
    byte FIELD; // Magic (0x06)
    struct Type_278108 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_774 {
    byte Size; // coded integer - blob size
    struct FieldSig_774 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_770 Blob_FieldSig_770, *PBlob_FieldSig_770;

typedef struct FieldSig_770 FieldSig_770, *PFieldSig_770;

typedef struct Type_278104 Type_278104, *PType_278104;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278104 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_770 {
    byte FIELD; // Magic (0x06)
    struct Type_278104 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_770 {
    byte Size; // coded integer - blob size
    struct FieldSig_770 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_801 Blob_MethodRefSig_801, *PBlob_MethodRefSig_801;

typedef struct MethodRefSig_801 MethodRefSig_801, *PMethodRefSig_801;

struct Type_278136 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct MethodRefSig_801 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278136 RetType;
};

struct Blob_MethodRefSig_801 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_801 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_PropertySig_532 Blob_PropertySig_532, *PBlob_PropertySig_532;

typedef struct PropertySig_532 PropertySig_532, *PPropertySig_532;

typedef struct Type_277867 Type_277867, *PType_277867;

struct Type_277867 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct PropertySig_532 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_277867 RetType; // Return type
};

struct Blob_PropertySig_532 {
    byte Size; // coded integer - blob size
    struct PropertySig_532 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_Generic_1412 Blob_Generic_1412, *PBlob_Generic_1412;

struct Blob_Generic_1412 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2743 Blob_Generic_2743, *PBlob_Generic_2743;

struct Blob_Generic_2743 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3882 Blob_MethodRefSig_3882, *PBlob_MethodRefSig_3882;

typedef struct MethodRefSig_3882 MethodRefSig_3882, *PMethodRefSig_3882;

typedef struct Type_281217 Type_281217, *PType_281217;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281217 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3882 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281217 RetType;
};

struct Blob_MethodRefSig_3882 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3882 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1417 Blob_Generic_1417, *PBlob_Generic_1417;

struct Blob_Generic_1417 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1222 Blob_MethodRefSig_1222, *PBlob_MethodRefSig_1222;

typedef struct MethodRefSig_1222 MethodRefSig_1222, *PMethodRefSig_1222;

typedef struct Type_278557 Type_278557, *PType_278557;

typedef struct Type_278559 Type_278559, *PType_278559;

typedef struct Type_278560 Type_278560, *PType_278560;

typedef struct Type_278561 Type_278561, *PType_278561;

typedef struct Type_278564 Type_278564, *PType_278564;

struct Type_278559 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278560 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict4 {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x1d
};

struct ValueType.conflict8 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x39
};

struct ValueType.conflict9 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x3a
};

struct Type_278557 {
    struct ValueType.conflict4 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278561 {
    struct ValueType.conflict8 ELEMENT_TYPE_VALUETYPE;
};

struct Type_278564 {
    struct ValueType.conflict9 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1222 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278557 RetType;
    struct Type_278559 Param0;
    struct Type_278560 Param1;
    struct Type_278561 Param2;
    struct Type_278564 Param3;
};

struct Blob_MethodRefSig_1222 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1222 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2749 Blob_Generic_2749, *PBlob_Generic_2749;

struct Blob_Generic_2749 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_FieldSig_742 Blob_FieldSig_742, *PBlob_FieldSig_742;

typedef struct FieldSig_742 FieldSig_742, *PFieldSig_742;

typedef struct Type_278076 Type_278076, *PType_278076;

struct ValueType.conflict {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeDef: Row 0x9
};

struct Type_278076 {
    struct ValueType.conflict ELEMENT_TYPE_VALUETYPE;
};

struct FieldSig_742 {
    byte FIELD; // Magic (0x06)
    struct Type_278076 ELEMENT_TYPE_VALUETYPE;
};

struct Blob_FieldSig_742 {
    byte Size; // coded integer - blob size
    struct FieldSig_742 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_1205 Blob_MethodRefSig_1205, *PBlob_MethodRefSig_1205;

typedef struct MethodRefSig_1205 MethodRefSig_1205, *PMethodRefSig_1205;

typedef struct Type_278540 Type_278540, *PType_278540;

typedef struct Type_278541 Type_278541, *PType_278541;

typedef struct Type_278542 Type_278542, *PType_278542;

struct Type_278540 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278541 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_278542 {
    enum TypeCode ELEMENT_TYPE_I;
};

struct MethodRefSig_1205 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278540 RetType;
    struct Type_278541 Param0;
    struct Type_278542 Param1;
};

struct Blob_MethodRefSig_1205 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1205 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_3601 Blob_Generic_3601, *PBlob_Generic_3601;

struct Blob_Generic_3601 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3866 Blob_MethodRefSig_3866, *PBlob_MethodRefSig_3866;

typedef struct MethodRefSig_3866 MethodRefSig_3866, *PMethodRefSig_3866;

typedef struct Type_281201 Type_281201, *PType_281201;

typedef struct Type_281202 Type_281202, *PType_281202;

struct Type_281201 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_281202 {
    enum TypeCode ELEMENT_TYPE_U1;
};

struct MethodRefSig_3866 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281201 RetType;
    struct Type_281202 Param0;
};

struct Blob_MethodRefSig_3866 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3866 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1422 Blob_Generic_1422, *PBlob_Generic_1422;

struct Blob_Generic_1422 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3871 Blob_MethodRefSig_3871, *PBlob_MethodRefSig_3871;

typedef struct MethodRefSig_3871 MethodRefSig_3871, *PMethodRefSig_3871;

typedef struct Type_281206 Type_281206, *PType_281206;

typedef struct Type_281209 Type_281209, *PType_281209;

typedef struct Type_281210 Type_281210, *PType_281210;

typedef struct Type_281211 Type_281211, *PType_281211;

struct Type_281209 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281210 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict25 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x8c
};

struct Type_281206 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281211 {
    struct ValueType.conflict25 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3871 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281206 RetType;
    struct Type_281209 Param0;
    struct Type_281210 Param1;
    struct Type_281211 Param2;
};

struct Blob_MethodRefSig_3871 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3871 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2756 Blob_Generic_2756, *PBlob_Generic_2756;

struct Blob_Generic_2756 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1828 Blob_LocalVarSig_1828, *PBlob_LocalVarSig_1828;

typedef struct LocalVarSig_1828 LocalVarSig_1828, *PLocalVarSig_1828;

typedef struct Type_279163 Type_279163, *PType_279163;

typedef struct Type_279164 Type_279164, *PType_279164;

typedef struct Type_279165 Type_279165, *PType_279165;

typedef struct Type_279166 Type_279166, *PType_279166;

typedef struct Type_279170 Type_279170, *PType_279170;

struct Type_279163 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279164 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_279165 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279170 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_279167 {
    enum TypeCode TypeCode; // SzArray
    struct Class.conflict Type; // type or void
};

struct Type_279166 {
    struct SzArray_279167 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_1828 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279163 Type;
    struct Type_279164 Type;
    struct Type_279165 Type;
    struct Type_279166 Type;
    struct Type_279170 Type;
};

struct Blob_LocalVarSig_1828 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1828 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1429 Blob_Generic_1429, *PBlob_Generic_1429;

struct Blob_Generic_1429 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_2437 Blob_TypeSpec_2437, *PBlob_TypeSpec_2437;

struct GenericInstType_279771 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_2437 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279771 TypeSpec; // Describes a type.
};

typedef struct Blob_FieldSig_723 Blob_FieldSig_723, *PBlob_FieldSig_723;

typedef struct FieldSig_723 FieldSig_723, *PFieldSig_723;

typedef struct Type_278057 Type_278057, *PType_278057;

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_278057 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct FieldSig_723 {
    byte FIELD; // Magic (0x06)
    struct Type_278057 ELEMENT_TYPE_VALUETYPE;
};

struct Blob_FieldSig_723 {
    byte Size; // coded integer - blob size
    struct FieldSig_723 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_742 Blob_Generic_742, *PBlob_Generic_742;

struct Blob_Generic_742 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_746 Blob_Generic_746, *PBlob_Generic_746;

struct Blob_Generic_746 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_1435 Blob_Generic_1435, *PBlob_Generic_1435;

struct Blob_Generic_1435 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_1519 Blob_TypeSpec_1519, *PBlob_TypeSpec_1519;

struct GenericInstType_278853 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Blob_TypeSpec_1519 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278853 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_2763 Blob_Generic_2763, *PBlob_Generic_2763;

struct Blob_Generic_2763 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3610 Blob_Generic_3610, *PBlob_Generic_3610;

struct Blob_Generic_3610 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2523 Blob_MethodRefSig_2523, *PBlob_MethodRefSig_2523;

typedef struct MethodRefSig_2523 MethodRefSig_2523, *PMethodRefSig_2523;

typedef struct Type_279859 Type_279859, *PType_279859;

typedef struct Type_279860 Type_279860, *PType_279860;

typedef struct Type_279867 Type_279867, *PType_279867;

struct Type_279859 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct GenericInstType_279861 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_MVAR_279866 Type; // Generic Type
};

struct ELEMENT_TYPE_MVAR_279868 {
    enum TypeCode ELEMENT_TYPE_MVAR;
    byte number;
};

struct Type_279860 {
    struct GenericInstType_279861 ELEMENT_TYPE_GENERICINST;
};

struct Type_279867 {
    struct ELEMENT_TYPE_MVAR_279868 ELEMENT_TYPE_MVAR;
};

struct MethodRefSig_2523 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte GenParamCount; // Number of generic paramameters for the method
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279859 RetType;
    struct Type_279860 Param0;
    struct Type_279867 Param1;
};

struct Blob_MethodRefSig_2523 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2523 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2769 Blob_Generic_2769, *PBlob_Generic_2769;

struct Blob_Generic_2769 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3614 Blob_Generic_3614, *PBlob_Generic_3614;

struct Blob_Generic_3614 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_4078 Blob_LocalVarSig_4078, *PBlob_LocalVarSig_4078;

typedef struct LocalVarSig_4078 LocalVarSig_4078, *PLocalVarSig_4078;

typedef struct Type_281413 Type_281413, *PType_281413;

typedef struct Type_281414 Type_281414, *PType_281414;

typedef struct Type_281416 Type_281416, *PType_281416;

typedef struct Type_281417 Type_281417, *PType_281417;

typedef struct Type_281420 Type_281420, *PType_281420;

typedef struct Type_281423 Type_281423, *PType_281423;

typedef struct Type_281425 Type_281425, *PType_281425;

struct Type_281413 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281416 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281425 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_281414 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281423 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_281417 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281420 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_4078 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281413 Type;
    struct Type_281414 Type;
    struct Type_281416 Type;
    struct Type_281417 Type;
    struct Type_281420 Type;
    struct Type_281423 Type;
    struct Type_281425 Type;
};

struct Blob_LocalVarSig_4078 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4078 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1441 Blob_Generic_1441, *PBlob_Generic_1441;

struct Blob_Generic_1441 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3620 Blob_Generic_3620, *PBlob_Generic_3620;

struct Blob_Generic_3620 {
    byte Size; // coded integer - blob size
    byte Generic[20]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2516 Blob_MethodRefSig_2516, *PBlob_MethodRefSig_2516;

typedef struct MethodRefSig_2516 MethodRefSig_2516, *PMethodRefSig_2516;

typedef struct Type_279851 Type_279851, *PType_279851;

typedef struct Type_279853 Type_279853, *PType_279853;

struct SzArray_279852 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct SzArray_279854 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279851 {
    struct SzArray_279852 ELEMENT_TYPE_SZARRAY;
};

struct Type_279853 {
    struct SzArray_279854 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_2516 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279851 RetType;
    struct Type_279853 Param0;
};

struct Blob_MethodRefSig_2516 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2516 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_2776 Blob_Generic_2776, *PBlob_Generic_2776;

struct Blob_Generic_2776 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_733 Blob_Generic_733, *PBlob_Generic_733;

struct Blob_Generic_733 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_3708 Blob_TypeSpec_3708, *PBlob_TypeSpec_3708;

struct GenericInstType_281042 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    enum TypeCode Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_3708 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281042 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_1449 Blob_Generic_1449, *PBlob_Generic_1449;

struct Blob_Generic_1449 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2507 Blob_MethodRefSig_2507, *PBlob_MethodRefSig_2507;

typedef struct MethodRefSig_2507 MethodRefSig_2507, *PMethodRefSig_2507;

typedef struct Type_279842 Type_279842, *PType_279842;

typedef struct Type_279843 Type_279843, *PType_279843;

typedef struct Type_279844 Type_279844, *PType_279844;

typedef struct Type_279845 Type_279845, *PType_279845;

struct Type_279842 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279843 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279844 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict25 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x8c
};

struct Type_279845 {
    struct ValueType.conflict25 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2507 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279842 RetType;
    struct Type_279843 Param0;
    struct Type_279844 Param1;
    struct Type_279845 Param2;
};

struct Blob_MethodRefSig_2507 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2507 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_4067 Blob_LocalVarSig_4067, *PBlob_LocalVarSig_4067;

typedef struct LocalVarSig_4067 LocalVarSig_4067, *PLocalVarSig_4067;

typedef struct Type_281402 Type_281402, *PType_281402;

typedef struct Type_281403 Type_281403, *PType_281403;

struct Type_281402 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct SzArray_281404 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281403 {
    struct SzArray_281404 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_4067 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281402 Type;
    struct Type_281403 Type;
};

struct Blob_LocalVarSig_4067 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4067 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2783 Blob_Generic_2783, *PBlob_Generic_2783;

struct Blob_Generic_2783 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_1538 Blob_TypeSpec_1538, *PBlob_TypeSpec_1538;

struct GenericInstType_278872 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Blob_TypeSpec_1538 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278872 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodRefSig_1658 Blob_MethodRefSig_1658, *PBlob_MethodRefSig_1658;

typedef struct MethodRefSig_1658 MethodRefSig_1658, *PMethodRefSig_1658;

typedef struct Type_278993 Type_278993, *PType_278993;

typedef struct Type_278994 Type_278994, *PType_278994;

typedef struct Type_278995 Type_278995, *PType_278995;

struct Type_278993 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278994 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict15 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x5c
};

struct Type_278995 {
    struct ValueType.conflict15 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1658 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278993 RetType;
    struct Type_278994 Param0;
    struct Type_278995 Param1;
};

struct Blob_MethodRefSig_1658 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1658 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_723 Blob_Generic_723, *PBlob_Generic_723;

struct Blob_Generic_723 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2983 Blob_MethodRefSig_2983, *PBlob_MethodRefSig_2983;

typedef struct MethodRefSig_2983 MethodRefSig_2983, *PMethodRefSig_2983;

typedef struct Type_280318 Type_280318, *PType_280318;

typedef struct Type_280319 Type_280319, *PType_280319;

struct Type_280318 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict31 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa0
};

struct Type_280319 {
    struct ValueType.conflict31 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_2983 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280318 RetType;
    struct Type_280319 Param0;
};

struct Blob_MethodRefSig_2983 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2983 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1454 Blob_Generic_1454, *PBlob_Generic_1454;

struct Blob_Generic_1454 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2302 Blob_Generic_2302, *PBlob_Generic_2302;

struct Blob_Generic_2302 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_727 Blob_Generic_727, *PBlob_Generic_727;

struct Blob_Generic_727 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_2790 Blob_Generic_2790, *PBlob_Generic_2790;

struct Blob_Generic_2790 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_1460 Blob_Generic_1460, *PBlob_Generic_1460;

struct Blob_Generic_1460 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_PropertySig_961 Blob_PropertySig_961, *PBlob_PropertySig_961;

typedef struct PropertySig_961 PropertySig_961, *PPropertySig_961;

typedef struct Type_278296 Type_278296, *PType_278296;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278296 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct PropertySig_961 {
    byte PROPERTY; // Magic (0x08) optionalled OR'd with HASTHIS (0x20)
    byte Count; // Number of params to follow RetType
    struct Type_278296 RetType; // Return type
};

struct Blob_PropertySig_961 {
    byte Size; // coded integer - blob size
    struct PropertySig_961 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

typedef struct Blob_Generic_2310 Blob_Generic_2310, *PBlob_Generic_2310;

struct Blob_Generic_2310 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_Generic_3641 Blob_Generic_3641, *PBlob_Generic_3641;

struct Blob_Generic_3641 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_2798 Blob_Generic_2798, *PBlob_Generic_2798;

struct Blob_Generic_2798 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_3646 Blob_Generic_3646, *PBlob_Generic_3646;

struct Blob_Generic_3646 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1642 Blob_MethodRefSig_1642, *PBlob_MethodRefSig_1642;

typedef struct MethodRefSig_1642 MethodRefSig_1642, *PMethodRefSig_1642;

typedef struct Type_278977 Type_278977, *PType_278977;

typedef struct Type_278978 Type_278978, *PType_278978;

typedef struct Type_278979 Type_278979, *PType_278979;

typedef struct Type_278980 Type_278980, *PType_278980;

struct Type_278977 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278978 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278979 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278980 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1642 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278977 RetType;
    struct Type_278978 Param0;
    struct Type_278979 Param1;
    struct Type_278980 Param2;
};

struct Blob_MethodRefSig_1642 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1642 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1466 Blob_Generic_1466, *PBlob_Generic_1466;

struct Blob_Generic_1466 {
    byte Size; // coded integer - blob size
    byte Generic[9]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_2974 Blob_MethodRefSig_2974, *PBlob_MethodRefSig_2974;

typedef struct MethodRefSig_2974 MethodRefSig_2974, *PMethodRefSig_2974;

typedef struct Type_280309 Type_280309, *PType_280309;

typedef struct Type_280312 Type_280312, *PType_280312;

typedef struct Type_280313 Type_280313, *PType_280313;

struct Type_280312 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict30 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x97
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280309 {
    struct ValueType.conflict30 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280313 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2974 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280309 RetType;
    struct Type_280312 Param0;
    struct Type_280313 Param1;
};

struct Blob_MethodRefSig_2974 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2974 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_LocalVarSig_4050 Blob_LocalVarSig_4050, *PBlob_LocalVarSig_4050;

typedef struct LocalVarSig_4050 LocalVarSig_4050, *PLocalVarSig_4050;

typedef struct Type_281385 Type_281385, *PType_281385;

typedef struct Type_281387 Type_281387, *PType_281387;

typedef struct Type_281390 Type_281390, *PType_281390;

typedef struct Type_281392 Type_281392, *PType_281392;

struct Type_281392 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_281386 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct SzArray_281391 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_281385 {
    struct SzArray_281386 ELEMENT_TYPE_SZARRAY;
};

struct Type_281387 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_281390 {
    struct SzArray_281391 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_4050 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_281385 Type;
    struct Type_281387 Type;
    struct Type_281390 Type;
    struct Type_281392 Type;
};

struct Blob_LocalVarSig_4050 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4050 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2318 Blob_Generic_2318, *PBlob_Generic_2318;

struct Blob_Generic_2318 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_714 Blob_Generic_714, *PBlob_Generic_714;

struct Blob_Generic_714 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1651 Blob_MethodRefSig_1651, *PBlob_MethodRefSig_1651;

typedef struct MethodRefSig_1651 MethodRefSig_1651, *PMethodRefSig_1651;

typedef struct Type_278986 Type_278986, *PType_278986;

typedef struct Type_278989 Type_278989, *PType_278989;

struct Type_278989 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct ValueType.conflict15 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x5c
};

struct Type_278986 {
    struct ValueType.conflict15 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1651 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_278986 RetType;
    struct Type_278989 Param0;
};

struct Blob_MethodRefSig_1651 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1651 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_4061 Blob_Generic_4061, *PBlob_Generic_4061;

struct Blob_Generic_4061 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_4067 Blob_Generic_4067, *PBlob_Generic_4067;

struct Blob_Generic_4067 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_FieldSig_3250 Blob_FieldSig_3250, *PBlob_FieldSig_3250;

typedef struct FieldSig_3250 FieldSig_3250, *PFieldSig_3250;

typedef struct Type_280584 Type_280584, *PType_280584;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280584 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_3250 {
    byte FIELD; // Magic (0x06)
    struct Type_280584 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_3250 {
    byte Size; // coded integer - blob size
    struct FieldSig_3250 FieldSig; // Type information for Field
};

typedef struct Blob_FieldSig_3255 Blob_FieldSig_3255, *PBlob_FieldSig_3255;

typedef struct FieldSig_3255 FieldSig_3255, *PFieldSig_3255;

typedef struct Type_280589 Type_280589, *PType_280589;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280589 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_3255 {
    byte FIELD; // Magic (0x06)
    struct Type_280589 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_3255 {
    byte Size; // coded integer - blob size
    struct FieldSig_3255 FieldSig; // Type information for Field
};

typedef struct Blob_MethodDefSig_1193 Blob_MethodDefSig_1193, *PBlob_MethodDefSig_1193;

typedef struct MethodDefSig_1193 MethodDefSig_1193, *PMethodDefSig_1193;

struct Type_278528 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct MethodDefSig_1193 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278528 RetType;
};

struct Blob_MethodDefSig_1193 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1193 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_4073 Blob_Generic_4073, *PBlob_Generic_4073;

struct Blob_Generic_4073 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_3620 Blob_LocalVarSig_3620, *PBlob_LocalVarSig_3620;

typedef struct LocalVarSig_3620 LocalVarSig_3620, *PLocalVarSig_3620;

typedef struct Type_280955 Type_280955, *PType_280955;

typedef struct Type_280958 Type_280958, *PType_280958;

typedef struct Type_280959 Type_280959, *PType_280959;

typedef struct Type_280962 Type_280962, *PType_280962;

typedef struct Type_280965 Type_280965, *PType_280965;

typedef struct Type_280966 Type_280966, *PType_280966;

typedef struct Type_280967 Type_280967, *PType_280967;

typedef struct Type_280968 Type_280968, *PType_280968;

typedef struct Type_280969 Type_280969, *PType_280969;

typedef struct Type_280972 Type_280972, *PType_280972;

struct Type_280958 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280965 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280966 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280967 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280968 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280972 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280955 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280959 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280962 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280969 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3620 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280955 Type;
    struct Type_280958 Type;
    struct Type_280959 Type;
    struct Type_280962 Type;
    struct Type_280965 Type;
    struct Type_280966 Type;
    struct Type_280967 Type;
    struct Type_280968 Type;
    struct Type_280969 Type;
    struct Type_280972 Type;
};

struct Blob_LocalVarSig_3620 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3620 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_4078 Blob_Generic_4078, *PBlob_Generic_4078;

struct Blob_Generic_4078 {
    byte Size; // coded integer - blob size
    byte Generic[15]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_2044 Blob_MethodDefSig_2044, *PBlob_MethodDefSig_2044;

typedef struct MethodDefSig_2044 MethodDefSig_2044, *PMethodDefSig_2044;

typedef struct Type_279379 Type_279379, *PType_279379;

typedef struct Type_279380 Type_279380, *PType_279380;

struct Type_279379 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279380 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_2044 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_279379 RetType;
    struct Type_279380 Param0;
};

struct Blob_MethodDefSig_2044 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_2044 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_3241 Blob_FieldSig_3241, *PBlob_FieldSig_3241;

typedef struct FieldSig_3241 FieldSig_3241, *PFieldSig_3241;

typedef struct Type_280575 Type_280575, *PType_280575;

struct GenericInstType_280576 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280581 Type; // Generic Type
};

struct Type_280575 {
    struct GenericInstType_280576 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_3241 {
    byte FIELD; // Magic (0x06)
    struct Type_280575 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_3241 {
    byte Size; // coded integer - blob size
    struct FieldSig_3241 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1449 Blob_LocalVarSig_1449, *PBlob_LocalVarSig_1449;

typedef struct LocalVarSig_1449 LocalVarSig_1449, *PLocalVarSig_1449;

typedef struct Type_278784 Type_278784, *PType_278784;

typedef struct Type_278785 Type_278785, *PType_278785;

struct Type_278784 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278785 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct LocalVarSig_1449 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278784 Type;
    struct Type_278785 Type;
};

struct Blob_LocalVarSig_1449 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1449 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_LocalVarSig_3610 Blob_LocalVarSig_3610, *PBlob_LocalVarSig_3610;

typedef struct LocalVarSig_3610 LocalVarSig_3610, *PLocalVarSig_3610;

typedef struct Type_280945 Type_280945, *PType_280945;

struct Type_280945 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct LocalVarSig_3610 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280945 Type;
};

struct Blob_LocalVarSig_3610 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3610 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodRefSig_3916 Blob_MethodRefSig_3916, *PBlob_MethodRefSig_3916;

typedef struct MethodRefSig_3916 MethodRefSig_3916, *PMethodRefSig_3916;

typedef struct Type_281251 Type_281251, *PType_281251;

typedef struct Type_281252 Type_281252, *PType_281252;

typedef struct Type_281253 Type_281253, *PType_281253;

struct Type_281251 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_281252 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281253 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodRefSig_3916 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281251 RetType;
    struct Type_281252 Param0;
    struct Type_281253 Param1;
};

struct Blob_MethodRefSig_3916 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3916 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1733 Blob_MethodRefSig_1733, *PBlob_MethodRefSig_1733;

typedef struct MethodRefSig_1733 MethodRefSig_1733, *PMethodRefSig_1733;

typedef struct Type_279068 Type_279068, *PType_279068;

typedef struct Type_279071 Type_279071, *PType_279071;

typedef struct Type_279074 Type_279074, *PType_279074;

typedef struct Type_279075 Type_279075, *PType_279075;

typedef struct Type_279083 Type_279083, *PType_279083;

typedef struct Type_279086 Type_279086, *PType_279086;

struct Type_279074 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict18 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x67
};

struct GenericInstType_279076 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct GenericInstType_279087 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
};

struct Type_279068 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279083 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279071 {
    struct ValueType.conflict18 ELEMENT_TYPE_VALUETYPE;
};

struct Type_279075 {
    struct GenericInstType_279076 ELEMENT_TYPE_GENERICINST;
};

struct Type_279086 {
    struct GenericInstType_279087 ELEMENT_TYPE_GENERICINST;
};

struct MethodRefSig_1733 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279068 RetType;
    struct Type_279071 Param0;
    struct Type_279074 Param1;
    struct Type_279075 Param2;
    struct Type_279083 Param3;
    struct Type_279086 Param4;
};

struct Blob_MethodRefSig_1733 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1733 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3911 Blob_MethodRefSig_3911, *PBlob_MethodRefSig_3911;

typedef struct MethodRefSig_3911 MethodRefSig_3911, *PMethodRefSig_3911;

typedef struct Type_281246 Type_281246, *PType_281246;

typedef struct Type_281247 Type_281247, *PType_281247;

struct Type_281246 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_281247 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct MethodRefSig_3911 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_281246 RetType;
    struct Type_281247 Param0;
};

struct Blob_MethodRefSig_3911 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3911 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1814 Blob_Generic_1814, *PBlob_Generic_1814;

struct Blob_Generic_1814 {
    byte Size; // coded integer - blob size
    byte Generic[13]; // Undefined blob contents
};

typedef struct Blob_FieldSig_2382 Blob_FieldSig_2382, *PBlob_FieldSig_2382;

typedef struct FieldSig_2382 FieldSig_2382, *PFieldSig_2382;

typedef struct Type_279716 Type_279716, *PType_279716;

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279716 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct FieldSig_2382 {
    byte FIELD; // Magic (0x06)
    struct Type_279716 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_2382 {
    byte Size; // coded integer - blob size
    struct FieldSig_2382 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1435 Blob_LocalVarSig_1435, *PBlob_LocalVarSig_1435;

typedef struct LocalVarSig_1435 LocalVarSig_1435, *PLocalVarSig_1435;

typedef struct Type_278770 Type_278770, *PType_278770;

typedef struct Type_278771 Type_278771, *PType_278771;

typedef struct Type_278772 Type_278772, *PType_278772;

struct Type_278770 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278771 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_278772 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct LocalVarSig_1435 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278770 Type;
    struct Type_278771 Type;
    struct Type_278772 Type;
};

struct Blob_LocalVarSig_1435 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1435 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_FieldSig_3232 Blob_FieldSig_3232, *PBlob_FieldSig_3232;

typedef struct FieldSig_3232 FieldSig_3232, *PFieldSig_3232;

typedef struct Type_280566 Type_280566, *PType_280566;

struct GenericInstType_280567 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280572 Type; // Generic Type
};

struct Type_280566 {
    struct GenericInstType_280567 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_3232 {
    byte FIELD; // Magic (0x06)
    struct Type_280566 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_3232 {
    byte Size; // coded integer - blob size
    struct FieldSig_3232 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_4094 Blob_Generic_4094, *PBlob_Generic_4094;

struct Blob_Generic_4094 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1723 Blob_MethodRefSig_1723, *PBlob_MethodRefSig_1723;

typedef struct MethodRefSig_1723 MethodRefSig_1723, *PMethodRefSig_1723;

typedef struct Type_279058 Type_279058, *PType_279058;

typedef struct Type_279061 Type_279061, *PType_279061;

typedef struct Type_279064 Type_279064, *PType_279064;

struct Type_279064 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict17 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x64
};

struct Type_279058 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279061 {
    struct ValueType.conflict17 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1723 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279058 RetType;
    struct Type_279061 Param0;
    struct Type_279064 Param1;
};

struct Blob_MethodRefSig_1723 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1723 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1828 Blob_Generic_1828, *PBlob_Generic_1828;

struct Blob_Generic_1828 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_FieldSig_3222 Blob_FieldSig_3222, *PBlob_FieldSig_3222;

typedef struct FieldSig_3222 FieldSig_3222, *PFieldSig_3222;

typedef struct Type_280556 Type_280556, *PType_280556;

struct GenericInstType_280557 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_VAR_280563 Type; // Generic Type
};

struct Type_280556 {
    struct GenericInstType_280557 ELEMENT_TYPE_GENERICINST;
};

struct FieldSig_3222 {
    byte FIELD; // Magic (0x06)
    struct Type_280556 ELEMENT_TYPE_GENERICINST;
};

struct Blob_FieldSig_3222 {
    byte Size; // coded integer - blob size
    struct FieldSig_3222 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_3601 Blob_LocalVarSig_3601, *PBlob_LocalVarSig_3601;

typedef struct LocalVarSig_3601 LocalVarSig_3601, *PLocalVarSig_3601;

typedef struct Type_280936 Type_280936, *PType_280936;

typedef struct Type_280939 Type_280939, *PType_280939;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280936 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280939 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_3601 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_280936 Type;
    struct Type_280939 Type;
};

struct Blob_LocalVarSig_3601 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3601 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_1 Blob_Generic_1, *PBlob_Generic_1;

struct Blob_Generic_1 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_1714 Blob_MethodRefSig_1714, *PBlob_MethodRefSig_1714;

typedef struct MethodRefSig_1714 MethodRefSig_1714, *PMethodRefSig_1714;

typedef struct Type_279049 Type_279049, *PType_279049;

typedef struct Type_279052 Type_279052, *PType_279052;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict16 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0x62
};

struct Type_279049 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279052 {
    struct ValueType.conflict16 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_1714 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279049 RetType;
    struct Type_279052 Param0;
};

struct Blob_MethodRefSig_1714 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1714 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_1839 Blob_Generic_1839, *PBlob_Generic_1839;

struct Blob_Generic_1839 {
    byte Size; // coded integer - blob size
    byte Generic[17]; // Undefined blob contents
};

typedef struct Blob_FieldSig_1030 Blob_FieldSig_1030, *PBlob_FieldSig_1030;

typedef struct FieldSig_1030 FieldSig_1030, *PFieldSig_1030;

typedef struct Type_278364 Type_278364, *PType_278364;

struct Type_278364 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct FieldSig_1030 {
    byte FIELD; // Magic (0x06)
    struct Type_278364 ELEMENT_TYPE_R8;
};

struct Blob_FieldSig_1030 {
    byte Size; // coded integer - blob size
    struct FieldSig_1030 FieldSig; // Type information for Field
};

typedef struct Blob_MethodRefSig_1707 Blob_MethodRefSig_1707, *PBlob_MethodRefSig_1707;

typedef struct MethodRefSig_1707 MethodRefSig_1707, *PMethodRefSig_1707;

typedef struct Type_279042 Type_279042, *PType_279042;

typedef struct Type_279043 Type_279043, *PType_279043;

struct Type_279042 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279043 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1707 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279042 RetType;
    struct Type_279043 Param0;
};

struct Blob_MethodRefSig_1707 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1707 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_1700 Blob_MethodRefSig_1700, *PBlob_MethodRefSig_1700;

typedef struct MethodRefSig_1700 MethodRefSig_1700, *PMethodRefSig_1700;

typedef struct Type_279035 Type_279035, *PType_279035;

typedef struct Type_279038 Type_279038, *PType_279038;

struct Type_279038 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279035 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_1700 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279035 RetType;
    struct Type_279038 Param0;
};

struct Blob_MethodRefSig_1700 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1700 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_FieldSig_1025 Blob_FieldSig_1025, *PBlob_FieldSig_1025;

typedef struct FieldSig_1025 FieldSig_1025, *PFieldSig_1025;

typedef struct Type_278359 Type_278359, *PType_278359;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278359 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_1025 {
    byte FIELD; // Magic (0x06)
    struct Type_278359 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_1025 {
    byte Size; // coded integer - blob size
    struct FieldSig_1025 FieldSig; // Type information for Field
};

typedef struct Blob_LocalVarSig_1406 Blob_LocalVarSig_1406, *PBlob_LocalVarSig_1406;

typedef struct LocalVarSig_1406 LocalVarSig_1406, *PLocalVarSig_1406;

typedef struct Type_278741 Type_278741, *PType_278741;

typedef struct Type_278743 Type_278743, *PType_278743;

struct Type_278743 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278741 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_1406 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278741 Type;
    struct Type_278743 Type;
};

struct Blob_LocalVarSig_1406 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1406 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_TypeSpec_1933 Blob_TypeSpec_1933, *PBlob_TypeSpec_1933;

struct GenericInstType_279267 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct GenericInstType_279272 Type; // Generic Type
};

struct Blob_TypeSpec_1933 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279267 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_1857 Blob_Generic_1857, *PBlob_Generic_1857;

struct Blob_Generic_1857 {
    byte Size; // coded integer - blob size
    byte Generic[14]; // Undefined blob contents
};

typedef struct Blob_Generic_2707 Blob_Generic_2707, *PBlob_Generic_2707;

struct Blob_Generic_2707 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_TypeSpec_1947 Blob_TypeSpec_1947, *PBlob_TypeSpec_1947;

struct GenericInstType_279281 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class.conflict Type; // Generic Type
    enum TypeCode Type; // Generic Type
};

struct Blob_TypeSpec_1947 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279281 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_2715 Blob_Generic_2715, *PBlob_Generic_2715;

struct Blob_Generic_2715 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_FieldSig_1489 Blob_FieldSig_1489, *PBlob_FieldSig_1489;

typedef struct FieldSig_1489 FieldSig_1489, *PFieldSig_1489;

typedef struct Type_278823 Type_278823, *PType_278823;

struct Type_278823 {
    enum TypeCode ELEMENT_TYPE_CHAR;
};

struct FieldSig_1489 {
    byte FIELD; // Magic (0x06)
    struct Type_278823 ELEMENT_TYPE_CHAR;
};

struct Blob_FieldSig_1489 {
    byte Size; // coded integer - blob size
    struct FieldSig_1489 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_2280 Blob_Generic_2280, *PBlob_Generic_2280;

struct Blob_Generic_2280 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2386 Blob_LocalVarSig_2386, *PBlob_LocalVarSig_2386;

typedef struct LocalVarSig_2386 LocalVarSig_2386, *PLocalVarSig_2386;

typedef struct Type_279721 Type_279721, *PType_279721;

typedef struct Type_279723 Type_279723, *PType_279723;

struct Type_279723 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279721 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2386 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279721 Type;
    struct Type_279723 Type;
};

struct Blob_LocalVarSig_2386 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2386 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_82 Blob_Generic_82, *PBlob_Generic_82;

struct Blob_Generic_82 {
    byte Size; // coded integer - blob size
    byte Generic[94]; // Undefined blob contents
};

typedef struct Blob_Generic_380 Blob_Generic_380, *PBlob_Generic_380;

struct Blob_Generic_380 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_1121 Blob_MethodDefSig_1121, *PBlob_MethodDefSig_1121;

typedef struct MethodDefSig_1121 MethodDefSig_1121, *PMethodDefSig_1121;

struct Type_278456 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278457 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct MethodDefSig_1121 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278456 RetType;
    struct Type_278457 Param0;
};

struct Blob_MethodDefSig_1121 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1121 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_384 Blob_Generic_384, *PBlob_Generic_384;

struct Blob_Generic_384 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_389 Blob_Generic_389, *PBlob_Generic_389;

struct Blob_Generic_389 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_2287 Blob_Generic_2287, *PBlob_Generic_2287;

struct Blob_Generic_2287 {
    byte Size; // coded integer - blob size
    byte Generic[7]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_1126 Blob_MethodDefSig_1126, *PBlob_MethodDefSig_1126;

typedef struct MethodDefSig_1126 MethodDefSig_1126, *PMethodDefSig_1126;

typedef struct Type_278461 Type_278461, *PType_278461;

typedef struct Type_278463 Type_278463, *PType_278463;

struct Type_278463 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct SzArray_278462 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_278461 {
    struct SzArray_278462 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_1126 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278461 RetType;
    struct Type_278463 Param0;
};

struct Blob_MethodDefSig_1126 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1126 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_371 Blob_Generic_371, *PBlob_Generic_371;

struct Blob_Generic_371 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_2372 Blob_LocalVarSig_2372, *PBlob_LocalVarSig_2372;

typedef struct LocalVarSig_2372 LocalVarSig_2372, *PLocalVarSig_2372;

typedef struct Type_279707 Type_279707, *PType_279707;

typedef struct Type_279709 Type_279709, *PType_279709;

typedef struct Type_279712 Type_279712, *PType_279712;

typedef struct Type_279713 Type_279713, *PType_279713;

struct Type_279712 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279713 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279707 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_279709 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2372 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279707 Type;
    struct Type_279709 Type;
    struct Type_279712 Type;
    struct Type_279713 Type;
};

struct Blob_LocalVarSig_2372 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2372 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_2295 Blob_Generic_2295, *PBlob_Generic_2295;

struct Blob_Generic_2295 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_Generic_3141 Blob_Generic_3141, *PBlob_Generic_3141;

struct Blob_Generic_3141 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_214 Blob_MethodDefSig_214, *PBlob_MethodDefSig_214;

typedef struct MethodDefSig_214 MethodDefSig_214, *PMethodDefSig_214;

typedef struct Type_277549 Type_277549, *PType_277549;

typedef struct Type_277550 Type_277550, *PType_277550;

struct Type_277549 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277550 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_214 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277549 RetType;
    struct Type_277550 Param0;
};

struct Blob_MethodDefSig_214 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_214 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodRefSig_3093 Blob_MethodRefSig_3093, *PBlob_MethodRefSig_3093;

typedef struct MethodRefSig_3093 MethodRefSig_3093, *PMethodRefSig_3093;

typedef struct Type_280428 Type_280428, *PType_280428;

typedef struct Type_280429 Type_280429, *PType_280429;

struct Type_280428 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct SzArray_280430 {
    enum TypeCode TypeCode; // SzArray
    struct ValueType Type; // type or void
};

struct Type_280429 {
    struct SzArray_280430 ELEMENT_TYPE_SZARRAY;
};

struct MethodRefSig_3093 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280428 RetType;
    struct Type_280429 Param0;
};

struct Blob_MethodRefSig_3093 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3093 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_1114 Blob_MethodDefSig_1114, *PBlob_MethodDefSig_1114;

typedef struct MethodDefSig_1114 MethodDefSig_1114, *PMethodDefSig_1114;

typedef struct Type_278449 Type_278449, *PType_278449;

typedef struct Type_278450 Type_278450, *PType_278450;

typedef struct Type_278451 Type_278451, *PType_278451;

typedef struct Type_278452 Type_278452, *PType_278452;

struct Type_278449 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278450 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278451 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278452 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodDefSig_1114 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278449 RetType;
    struct Type_278450 Param0;
    struct Type_278451 Param1;
    struct Type_278452 Param2;
};

struct Blob_MethodDefSig_1114 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1114 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_3641 Blob_FieldSig_3641, *PBlob_FieldSig_3641;

typedef struct FieldSig_3641 FieldSig_3641, *PFieldSig_3641;

typedef struct Type_280975 Type_280975, *PType_280975;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280975 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct FieldSig_3641 {
    byte FIELD; // Magic (0x06)
    struct Type_280975 ELEMENT_TYPE_CLASS;
};

struct Blob_FieldSig_3641 {
    byte Size; // coded integer - blob size
    struct FieldSig_3641 FieldSig; // Type information for Field
};

typedef struct Blob_Generic_363 Blob_Generic_363, *PBlob_Generic_363;

struct Blob_Generic_363 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_Generic_3152 Blob_Generic_3152, *PBlob_Generic_3152;

struct Blob_Generic_3152 {
    byte Size; // coded integer - blob size
    byte Generic[44]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_203 Blob_MethodDefSig_203, *PBlob_MethodDefSig_203;

typedef struct MethodDefSig_203 MethodDefSig_203, *PMethodDefSig_203;

typedef struct Type_277538 Type_277538, *PType_277538;

typedef struct Type_277539 Type_277539, *PType_277539;

struct Type_277538 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_277539 {
    enum TypeCode ELEMENT_TYPE_R8;
};

struct MethodDefSig_203 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277538 RetType;
    struct Type_277539 Param0;
};

struct Blob_MethodDefSig_203 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_203 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_208 Blob_MethodDefSig_208, *PBlob_MethodDefSig_208;

typedef struct MethodDefSig_208 MethodDefSig_208, *PMethodDefSig_208;

typedef struct Type_277543 Type_277543, *PType_277543;

typedef struct Type_277544 Type_277544, *PType_277544;

struct Type_277543 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_277544 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_208 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_277543 RetType;
    struct Type_277544 Param0;
};

struct Blob_MethodDefSig_208 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_208 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_367 Blob_Generic_367, *PBlob_Generic_367;

struct Blob_Generic_367 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_1108 Blob_MethodDefSig_1108, *PBlob_MethodDefSig_1108;

typedef struct MethodDefSig_1108 MethodDefSig_1108, *PMethodDefSig_1108;

typedef struct Type_278443 Type_278443, *PType_278443;

typedef struct Type_278444 Type_278444, *PType_278444;

struct Type_278443 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278444 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1108 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278443 RetType;
    struct Type_278444 Param0;
};

struct Blob_MethodDefSig_1108 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1108 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_MethodDefSig_1100 Blob_MethodDefSig_1100, *PBlob_MethodDefSig_1100;

typedef struct MethodDefSig_1100 MethodDefSig_1100, *PMethodDefSig_1100;

typedef struct Type_278435 Type_278435, *PType_278435;

typedef struct Type_278436 Type_278436, *PType_278436;

typedef struct Type_278438 Type_278438, *PType_278438;

typedef struct Type_278439 Type_278439, *PType_278439;

struct Type_278435 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278438 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278439 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278436 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1100 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278435 RetType;
    struct Type_278436 Param0;
    struct Type_278438 Param1;
    struct Type_278439 Param2;
};

struct Blob_MethodDefSig_1100 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1100 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_4015 Blob_Generic_4015, *PBlob_Generic_4015;

struct Blob_Generic_4015 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3079 Blob_MethodRefSig_3079, *PBlob_MethodRefSig_3079;

typedef struct MethodRefSig_3079 MethodRefSig_3079, *PMethodRefSig_3079;

typedef struct Type_280414 Type_280414, *PType_280414;

typedef struct Type_280415 Type_280415, *PType_280415;

typedef struct Type_280418 Type_280418, *PType_280418;

typedef struct Type_280420 Type_280420, *PType_280420;

typedef struct Type_280422 Type_280422, *PType_280422;

struct Type_280414 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct ValueType.conflict36 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa8
};

struct Type_280415 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct Type_280418 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280420 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280422 {
    struct ValueType.conflict36 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3079 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280414 RetType;
    struct Type_280415 Param0;
    struct Type_280418 Param1;
    struct Type_280420 Param2;
    struct Type_280422 Param3;
};

struct Blob_MethodRefSig_3079 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3079 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3071 Blob_MethodRefSig_3071, *PBlob_MethodRefSig_3071;

typedef struct MethodRefSig_3071 MethodRefSig_3071, *PMethodRefSig_3071;

typedef struct Type_280406 Type_280406, *PType_280406;

typedef struct Type_280408 Type_280408, *PType_280408;

typedef struct Type_280409 Type_280409, *PType_280409;

struct Type_280408 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct ValueType {
    enum TypeCode ValueType; // ValueType
    byte TypeDefOrRefEncoded; // TypeRef: Row 0x10
};

struct Type_280406 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct Type_280409 {
    struct ValueType ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3071 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280406 RetType;
    struct Type_280408 Param0;
    struct Type_280409 Param1;
};

struct Blob_MethodRefSig_3071 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3071 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_1162 Blob_MethodDefSig_1162, *PBlob_MethodDefSig_1162;

typedef struct MethodDefSig_1162 MethodDefSig_1162, *PMethodDefSig_1162;

typedef struct Type_278497 Type_278497, *PType_278497;

typedef struct Type_278498 Type_278498, *PType_278498;

struct Type_278497 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278498 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1162 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278497 RetType;
    struct Type_278498 Param0;
};

struct Blob_MethodDefSig_1162 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1162 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2344 Blob_LocalVarSig_2344, *PBlob_LocalVarSig_2344;

typedef struct LocalVarSig_2344 LocalVarSig_2344, *PLocalVarSig_2344;

typedef struct Type_279679 Type_279679, *PType_279679;

typedef struct Type_279682 Type_279682, *PType_279682;

typedef struct Type_279684 Type_279684, *PType_279684;

typedef struct Type_279685 Type_279685, *PType_279685;

struct Type_279684 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Type_279685 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279679 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_279682 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_2344 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279679 Type;
    struct Type_279682 Type;
    struct Type_279684 Type;
    struct Type_279685 Type;
};

struct Blob_LocalVarSig_2344 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2344 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_Generic_4020 Blob_Generic_4020, *PBlob_Generic_4020;

struct Blob_Generic_4020 {
    byte Size; // coded integer - blob size
    byte Generic[4]; // Undefined blob contents
};

typedef struct Blob_Generic_4025 Blob_Generic_4025, *PBlob_Generic_4025;

struct Blob_Generic_4025 {
    byte Size; // coded integer - blob size
    byte Generic[6]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3061 Blob_MethodRefSig_3061, *PBlob_MethodRefSig_3061;

typedef struct MethodRefSig_3061 MethodRefSig_3061, *PMethodRefSig_3061;

typedef struct Type_280396 Type_280396, *PType_280396;

typedef struct Type_280397 Type_280397, *PType_280397;

typedef struct Type_280400 Type_280400, *PType_280400;

struct Type_280396 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct ValueType.conflict35 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa4
};

struct Type_280397 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_280400 {
    struct ValueType.conflict35 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3061 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280396 RetType;
    struct Type_280397 Param0;
    struct Type_280400 Param1;
};

struct Blob_MethodRefSig_3061 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3061 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_Generic_4032 Blob_Generic_4032, *PBlob_Generic_4032;

struct Blob_Generic_4032 {
    byte Size; // coded integer - blob size
    byte Generic[11]; // Undefined blob contents
};

typedef struct Blob_MethodDefSig_1151 Blob_MethodDefSig_1151, *PBlob_MethodDefSig_1151;

typedef struct MethodDefSig_1151 MethodDefSig_1151, *PMethodDefSig_1151;

struct Type_278486 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_278487 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct MethodDefSig_1151 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278486 RetType;
    struct Type_278487 Param0;
};

struct Blob_MethodDefSig_1151 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1151 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_FieldSig_294 Blob_FieldSig_294, *PBlob_FieldSig_294;

typedef struct FieldSig_294 FieldSig_294, *PFieldSig_294;

typedef struct Type_277628 Type_277628, *PType_277628;

struct Type_277628 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct FieldSig_294 {
    byte FIELD; // Magic (0x06)
    struct Type_277628 ELEMENT_TYPE_I4;
};

struct Blob_FieldSig_294 {
    byte Size; // coded integer - blob size
    struct FieldSig_294 FieldSig; // Type information for Field
};

typedef struct Blob_TypeSpec_3268 Blob_TypeSpec_3268, *PBlob_TypeSpec_3268;

struct GenericInstType_280602 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280607 Type; // Generic Type
};

struct Blob_TypeSpec_3268 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280602 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodRefSig_3051 Blob_MethodRefSig_3051, *PBlob_MethodRefSig_3051;

typedef struct MethodRefSig_3051 MethodRefSig_3051, *PMethodRefSig_3051;

typedef struct Type_280386 Type_280386, *PType_280386;

typedef struct Type_280387 Type_280387, *PType_280387;

typedef struct Type_280389 Type_280389, *PType_280389;

typedef struct Type_280390 Type_280390, *PType_280390;

typedef struct Type_280391 Type_280391, *PType_280391;

typedef struct Type_280392 Type_280392, *PType_280392;

struct Type_280386 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct Type_280389 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280390 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280391 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280392 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_280387 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_3051 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280386 RetType;
    struct Type_280387 Param0;
    struct Type_280389 Param1;
    struct Type_280390 Param2;
    struct Type_280391 Param3;
    struct Type_280392 Param4;
};

struct Blob_MethodRefSig_3051 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3051 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodDefSig_1156 Blob_MethodDefSig_1156, *PBlob_MethodDefSig_1156;

typedef struct MethodDefSig_1156 MethodDefSig_1156, *PMethodDefSig_1156;

typedef struct Type_278491 Type_278491, *PType_278491;

typedef struct Type_278492 Type_278492, *PType_278492;

struct Type_278491 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278492 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1156 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278491 RetType;
    struct Type_278492 Param0;
};

struct Blob_MethodDefSig_1156 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1156 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_TypeSpec_3260 Blob_TypeSpec_3260, *PBlob_TypeSpec_3260;

struct GenericInstType_280594 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280599 Type; // Generic Type
};

struct Blob_TypeSpec_3260 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280594 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_3197 Blob_Generic_3197, *PBlob_Generic_3197;

struct Blob_Generic_3197 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_4044 Blob_Generic_4044, *PBlob_Generic_4044;

struct Blob_Generic_4044 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_ConstantSig_13 Blob_ConstantSig_13, *PBlob_ConstantSig_13;

typedef struct ConstantSig_13 ConstantSig_13, *PConstantSig_13;

struct ConstantSig_13 {
    wchar16 ELEMENT_TYPE_STRING[11];
};

struct Blob_ConstantSig_13 {
    byte Size; // coded integer - blob size
    struct ConstantSig_13 ConstantSig; // Data stored in a constant
};

typedef struct Blob_MethodRefSig_3038 Blob_MethodRefSig_3038, *PBlob_MethodRefSig_3038;

typedef struct MethodRefSig_3038 MethodRefSig_3038, *PMethodRefSig_3038;

typedef struct Type_280373 Type_280373, *PType_280373;

typedef struct Type_280374 Type_280374, *PType_280374;

struct Type_280373 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict34 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa3
};

struct Type_280374 {
    struct ValueType.conflict34 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3038 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280373 RetType;
    struct Type_280374 Param0;
};

struct Blob_MethodRefSig_3038 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3038 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_3045 Blob_MethodRefSig_3045, *PBlob_MethodRefSig_3045;

typedef struct MethodRefSig_3045 MethodRefSig_3045, *PMethodRefSig_3045;

typedef struct Type_280380 Type_280380, *PType_280380;

typedef struct Type_280381 Type_280381, *PType_280381;

typedef struct Type_280382 Type_280382, *PType_280382;

struct Type_280380 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280381 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct Type_280382 {
    enum TypeCode ELEMENT_TYPE_R4;
};

struct MethodRefSig_3045 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280380 RetType;
    struct Type_280381 Param0;
    struct Type_280382 Param1;
};

struct Blob_MethodRefSig_3045 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3045 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2197 Blob_MethodRefSig_2197, *PBlob_MethodRefSig_2197;

typedef struct MethodRefSig_2197 MethodRefSig_2197, *PMethodRefSig_2197;

typedef struct Type_279532 Type_279532, *PType_279532;

typedef struct Type_279533 Type_279533, *PType_279533;

typedef struct Type_279536 Type_279536, *PType_279536;

typedef struct Type_279537 Type_279537, *PType_279537;

typedef struct Type_279538 Type_279538, *PType_279538;

typedef struct Type_279539 Type_279539, *PType_279539;

struct Type_279532 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279536 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_279537 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_279538 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Type_279539 {
    enum TypeCode ELEMENT_TYPE_OBJECT;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279533 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2197 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279532 RetType;
    struct Type_279533 Param0;
    struct Type_279536 Param1;
    struct Type_279537 Param2;
    struct Type_279538 Param3;
    struct Type_279539 Param4;
};

struct Blob_MethodRefSig_2197 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2197 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_MethodRefSig_2191 Blob_MethodRefSig_2191, *PBlob_MethodRefSig_2191;

typedef struct MethodRefSig_2191 MethodRefSig_2191, *PMethodRefSig_2191;

typedef struct Type_279526 Type_279526, *PType_279526;

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_279526 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct MethodRefSig_2191 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_279526 RetType;
};

struct Blob_MethodRefSig_2191 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2191 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3276 Blob_TypeSpec_3276, *PBlob_TypeSpec_3276;

struct GenericInstType_280610 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    word Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct ELEMENT_TYPE_VAR_280615 Type; // Generic Type
};

struct Blob_TypeSpec_3276 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280610 TypeSpec; // Describes a type.
};

typedef struct Blob_Generic_393 Blob_Generic_393, *PBlob_Generic_393;

struct Blob_Generic_393 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_Generic_4050 Blob_Generic_4050, *PBlob_Generic_4050;

struct Blob_Generic_4050 {
    byte Size; // coded integer - blob size
    byte Generic[10]; // Undefined blob contents
};

typedef struct Blob_LocalVarSig_1466 Blob_LocalVarSig_1466, *PBlob_LocalVarSig_1466;

typedef struct LocalVarSig_1466 LocalVarSig_1466, *PLocalVarSig_1466;

typedef struct Type_278801 Type_278801, *PType_278801;

typedef struct Type_278804 Type_278804, *PType_278804;

typedef struct Type_278807 Type_278807, *PType_278807;

struct Type_278807 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct Class.conflict {
    enum TypeCode Class; // Class
    word Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278801 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct Type_278804 {
    struct Class.conflict ELEMENT_TYPE_CLASS;
};

struct LocalVarSig_1466 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_278801 Type;
    struct Type_278804 Type;
    struct Type_278807 Type;
};

struct Blob_LocalVarSig_1466 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1466 LocalVarSig; // Contains signature for function locals
};

typedef struct Blob_MethodDefSig_1132 Blob_MethodDefSig_1132, *PBlob_MethodDefSig_1132;

typedef struct MethodDefSig_1132 MethodDefSig_1132, *PMethodDefSig_1132;

struct Type_278467 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278468 {
    struct SzArray_278469 ELEMENT_TYPE_SZARRAY;
};

struct MethodDefSig_1132 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278467 RetType;
    struct Type_278468 Param0;
};

struct Blob_MethodDefSig_1132 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1132 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_Generic_399 Blob_Generic_399, *PBlob_Generic_399;

struct Blob_Generic_399 {
    byte Size; // coded integer - blob size
    byte Generic[5]; // Undefined blob contents
};

typedef struct Blob_MethodRefSig_3031 Blob_MethodRefSig_3031, *PBlob_MethodRefSig_3031;

typedef struct MethodRefSig_3031 MethodRefSig_3031, *PMethodRefSig_3031;

typedef struct Type_280366 Type_280366, *PType_280366;

typedef struct Type_280367 Type_280367, *PType_280367;

struct Type_280366 {
    enum TypeCode ELEMENT_TYPE_VOID;
};

struct ValueType.conflict33 {
    enum TypeCode ValueType; // ValueType
    word TypeDefOrRefEncoded; // TypeRef: Row 0xa2
};

struct Type_280367 {
    struct ValueType.conflict33 ELEMENT_TYPE_VALUETYPE;
};

struct MethodRefSig_3031 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte ParamCount; // Number of parameter types to follow RetType
    struct Type_280366 RetType;
    struct Type_280367 Param0;
};

struct Blob_MethodRefSig_3031 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3031 MethodRefSig; // Type info for imported method return and params
};

typedef struct Blob_TypeSpec_3284 Blob_TypeSpec_3284, *PBlob_TypeSpec_3284;

struct GenericInstType_280618 {
    enum TypeCode GenericInst; // GenericInst
    enum TypeCode ClassOrValueType; // Class or ValueType
    byte Type; // TypeDefOrRefOrSpecEncoded
    byte GenArgCount; // Number of generics to follow
    struct Class Type; // Generic Type
    struct ELEMENT_TYPE_VAR_280624 Type; // Generic Type
};

struct Blob_TypeSpec_3284 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280618 TypeSpec; // Describes a type.
};

typedef struct Blob_MethodDefSig_1138 Blob_MethodDefSig_1138, *PBlob_MethodDefSig_1138;

typedef struct MethodDefSig_1138 MethodDefSig_1138, *PMethodDefSig_1138;

typedef struct Type_278473 Type_278473, *PType_278473;

typedef struct Type_278475 Type_278475, *PType_278475;

typedef struct Type_278477 Type_278477, *PType_278477;

typedef struct Type_278478 Type_278478, *PType_278478;

typedef struct Type_278479 Type_278479, *PType_278479;

typedef struct Type_278480 Type_278480, *PType_278480;

struct Type_278477 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278478 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278479 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Type_278480 {
    enum TypeCode ELEMENT_TYPE_STRING;
};

struct Class {
    enum TypeCode Class; // Class
    byte Type; // TypeDefOrRefOrSpecEncoded
};

struct Type_278473 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct Type_278475 {
    struct Class ELEMENT_TYPE_CLASS;
};

struct MethodDefSig_1138 {
    byte Flags; // ORed VARARG/GENERIC/HASTHIS/EXPLICITTHIS
    byte Count; // Number of parameter types to follow RetType
    struct Type_278473 RetType;
    struct Type_278475 Param0;
    struct Type_278477 Param1;
    struct Type_278478 Param2;
    struct Type_278479 Param3;
    struct Type_278480 Param4;
};

struct Blob_MethodDefSig_1138 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1138 MethodDefSig; // Type info for method return and params
};

typedef struct Blob_LocalVarSig_2318 Blob_LocalVarSig_2318, *PBlob_LocalVarSig_2318;

typedef struct LocalVarSig_2318 LocalVarSig_2318, *PLocalVarSig_2318;

typedef struct Type_279653 Type_279653, *PType_279653;

typedef struct Type_279655 Type_279655, *PType_279655;

typedef struct Type_279656 Type_279656, *PType_279656;

struct Type_279655 {
    enum TypeCode ELEMENT_TYPE_I4;
};

struct Type_279656 {
    enum TypeCode ELEMENT_TYPE_BOOLEAN;
};

struct SzArray_279654 {
    enum TypeCode TypeCode; // SzArray
    enum TypeCode Type; // type or void
};

struct Type_279653 {
    struct SzArray_279654 ELEMENT_TYPE_SZARRAY;
};

struct LocalVarSig_2318 {
    byte LOCAL_SIG; // Magic (0x07)
    byte Count; // Number of types to follow
    struct Type_279653 Type;
    struct Type_279655 Type;
    struct Type_279656 Type;
};

struct Blob_LocalVarSig_2318 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2318 LocalVarSig; // Contains signature for function locals
};

typedef struct ParamRow ParamRow, *PParamRow;

typedef enum ParamAttributes {
    In=1,
    Out=2,
    Optional=16,
    HasDefault=4096,
    HasFieldMarshal=8192,
    Unused=53216
} ParamAttributes;

struct ParamRow {
    enum ParamAttributes Flags; // bitmask of type ParamAttributes
    word Sequence; // constant
    word Name; // index into String heap
};

typedef struct ManifestResource Row ManifestResource Row, *PManifestResource Row;

typedef enum ManifestResourceAttributes {
    Public=1,
    Private=2
} ManifestResourceAttributes;

struct ManifestResource Row {
    dword Offset;
    enum ManifestResourceAttributes Flags; // Bitmask of type ManifestResourceAttributes
    word Name; // index into String heap
    word Implementation; // Implementation coded index
};

typedef struct MethodSpec Row MethodSpec Row, *PMethodSpec Row;

struct MethodSpec Row {
    word Method; // MethodDefOrRef coded index
    word Instantiation; // index into Blob heap, signature of this instantiation
};

typedef struct InterfaceImpl Row InterfaceImpl Row, *PInterfaceImpl Row;

struct InterfaceImpl Row {
    word Class; // index into TypeDef table
    word Interface; // index into TypeDef/TypeRef/TypeSpec - TypeDefOrRef coded
};

typedef struct GenericParam Row GenericParam Row, *PGenericParam Row;

typedef enum GenericParamAttributes {
    Variance_None=0,
    Covariant=1,
    Contravariant=2,
    ReferenceTypeConstraint=4,
    NotNullableValueTypeConstraint=8,
    DefaultConstructorContstraint=16
} GenericParamAttributes;

struct GenericParam Row {
    word Number; // index of the generic param, numbered left-to-right, from 0
    enum GenericParamAttributes Flags; // Bitmask of type GenericParamAttributes
    word Owner; // TypeOrMethodDef coded index
    word Name; // index into String heap, for description only
};

typedef struct AssemblyRef Row AssemblyRef Row, *PAssemblyRef Row;

typedef enum AssemblyFlags {
    PublicKey=1,
    Retargetable=256,
    DisableJITcompileOptimizer=16384,
    EnableJITcompileTracking=32768
} AssemblyFlags;

struct AssemblyRef Row {
    word MajorVersion;
    word MinorVersion;
    word BuildNumber;
    word RevisionNumber;
    enum AssemblyFlags Flags; // Bitmask of type AssemblyFlags
    word PublicKeyOrToken; // Public Key or token identifying the author of the assembly.
    word Name; // index into String heap
    word Culture; // index into String heap
    word HashValue; // index into Blob heap
};

typedef struct MethodDef Row MethodDef Row, *PMethodDef Row;

typedef enum MethodImplAttributes {
    CodeType_IL=0,
    CodeType_Native=1,
    CodeType_OPTIL=2,
    CodeType_Runtime=3,
    Unmanaged=4,
    NoInlining=8,
    ForwardRef=16,
    Synchronized=32,
    NoOptimization=64,
    PreserveSig=128,
    InternalCall=4096,
    MaxMethodImplVal=65535
} MethodImplAttributes;

typedef enum MethodAttributes {
    MAccess_CompilerControlled=0,
    MAccess_Private=1,
    MAccess_FamANDAssem=2,
    MAccess_Assem=3,
    MAccess_Family=4,
    MAccess_FamORAssem=5,
    MAccess_Public=6,
    UnmanagedExport=8,
    Static=16,
    Final=32,
    Virtual=64,
    HideBySig=128,
    VtableLayout_NewSlot=256,
    Strict=512,
    Abstract=1024,
    SpecialName=2048,
    RTSpecialName=4096,
    PInvokeImpl=8192,
    HasSecurity=16384,
    RequireSecObject=32768
} MethodAttributes;

struct MethodDef Row {
    dword RVA;
    enum MethodImplAttributes ImplFlags; // Bitmask of type MethodImplAttributes
    enum MethodAttributes Flags; // Bitmask of type MethodAttribute
    word Name; // index into String heap
    word Signature; // index into Blob heap
    word ParamList; // index into Param table
};

typedef struct MethodSemantics Row MethodSemantics Row, *PMethodSemantics Row;

typedef enum MethodSemanticsAttributes {
    Setter=1,
    Getter=2,
    Other=4,
    AddOn=8,
    RemoveOn=16,
    Fire=32
} MethodSemanticsAttributes;

struct MethodSemantics Row {
    enum MethodSemanticsAttributes Semantics; // Bitmask of type MethodSemanticsAttributes
    word Method; // index into MethodDef table
    word Association; // HasSemantics coded index into Event or Property
};

typedef struct MemberRef Row MemberRef Row, *PMemberRef Row;

struct MemberRef Row {
    word Class; // index-MemberRefParent coded
    word Name; // index into String heap
    word Signature; // index into Blob heap
};

typedef struct ModuleRef Row ModuleRef Row, *PModuleRef Row;

struct ModuleRef Row {
    word Name; // index into String heap
};

typedef struct Property Row Property Row, *PProperty Row;

typedef enum PropertyAttributes {
    SpecialName=512,
    RTSpecialName=1024,
    HasDefault=4096,
    Unused=59903
} PropertyAttributes;

struct Property Row {
    enum PropertyAttributes Flags; // Bitmask of type PropertyAttributes
    word Name;
    word Type; // Blob index to the signature, not a TypeDef/TypeRef
};

typedef struct Field Row Field Row, *PField Row;

typedef enum FieldAttributes {
    Access_CompilerControlled=0,
    Access_Private=1,
    Access_FamANDAssem=2,
    Access_Assembly=3,
    Access_Family=4,
    Access_FamORAssem=5,
    Access_Public=6,
    Static=16,
    InitOnly=32,
    Literal=64,
    NotSerialized=128,
    HasFieldRVA=256,
    SpecialName=512,
    RTSpecialName=1024,
    HasFieldMarshal=4096,
    PInvokeImpl=8192,
    HasDefault=32768
} FieldAttributes;

struct Field Row {
    enum FieldAttributes Flags; // see CorFieldAttr
    word Name; // index into String heap
    word Signature; // index into Blob heap
};

typedef struct TypeRef Row TypeRef Row, *PTypeRef Row;

struct TypeRef Row {
    word ResolutionScope;
    word TypeName;
    word TypeNamespace;
};

typedef struct Constant Row Constant Row, *PConstant Row;

struct Constant Row {
    enum TypeCode Type; // if Class, indicates nullref
    byte Reserved; // should be 0
    word Parent; // index - coded HasConstant
    word Value; // index into Blob heap
};

typedef struct CustomAttribute Row CustomAttribute Row, *PCustomAttribute Row;

struct CustomAttribute Row {
    word Parent;
    word Type;
    word Value;
};

typedef struct NestedClass Row NestedClass Row, *PNestedClass Row;

struct NestedClass Row {
    word NestedClass; // TypeDef index
    word EnclosingClass; // TypeDef index
};

typedef struct StandAloneSig Row StandAloneSig Row, *PStandAloneSig Row;

struct StandAloneSig Row {
    word Signature;
};

typedef struct TypeDef Row TypeDef Row, *PTypeDef Row;

typedef enum TypeAttributes {
    Visibility_NotPublic=0,
    Visibility_Public=1,
    Visibility_NestedPublic=2,
    Visibility_NestedPrivate=3,
    Visibility_NestedFamily=4,
    Visibility_NestedAssembly=5,
    Visibility_NestedFamANDAssem=6,
    Visibility_NestedFamORAssem=7,
    SequentialLayout=8,
    ExplicitLayout=16,
    Interface=32,
    Abstract=128,
    Sealed=256,
    SpecialName=1024,
    RTSpecialName=2048,
    Import=4096,
    Serializable=8192,
    UnicodeClass=65536,
    AutoClass=131072,
    CustomFormatClass=196608,
    HasSecurity=262144,
    BeforeFieldInit=1048576,
    IsTypeForwarder=2097152,
    CustomStringFormatMask=12582912
} TypeAttributes;

struct TypeDef Row {
    enum TypeAttributes Flags; // see CorTypeAttr
    word TypeName; // index into String heap
    word TypeNamespace; // index into String heap
    word Extends; // index: coded TypeDefOrRef
    word FieldList; // index into Field table
    word MethodList; // index into MethodDef table
};

typedef struct TypeSpec Row TypeSpec Row, *PTypeSpec Row;

struct TypeSpec Row {
    word Signature; // index into Blob heap
};

typedef struct PropertyMap Row PropertyMap Row, *PPropertyMap Row;

struct PropertyMap Row {
    word Parent;
    word options; // Index into Property table. Points to contiguous run of Properties until next ref from PropertyMap or end of table.
};

typedef struct Assembly Table Assembly Table, *PAssembly Table;

typedef enum AssemblyHash {
    None=0,
    Reserved (MD5)=32771,
    SHA1=32772
} AssemblyHash;

struct Assembly Table {
    enum AssemblyHash HashAlg; // Type of hash present
    word MajorVersion;
    word MinorVersion;
    word BuildNumber;
    word RevisionNumber;
    enum AssemblyFlags Flags; // Bitmask of type AssemblyFlags
    word PublicKey; // index into Blob heap
    word Name; // index into String heap
    word Culture; // index into String heap
};

typedef struct Module Row Module Row, *PModule Row;

struct Module Row {
    word Generation; // reserved, shall be 0
    word Name; // index into String heap
    word MvId; // used to distinguish between versions of same module
    word EncId; // reserved, shall be 0
    word EncBaseId; // reserved, shall be 0
};

typedef struct ImplMap Row ImplMap Row, *PImplMap Row;

typedef enum PInvokeAttributes {
    CharSetNotSpec=0,
    NoMangle=1,
    CharSetAnsi=2,
    CharSetUnicode=4,
    CharSetAuto=6,
    SupportsLastError=64,
    CallConvPlatformapi=256,
    CallConvCdecl=512,
    CallConvStdcall=768,
    CallConvThiscall=1024,
    CallConvFastcall=1280
} PInvokeAttributes;

struct ImplMap Row {
    enum PInvokeAttributes MappingFlags; // Bitmask of type PInvokeAttributes
    word MemberForwarded; // MemberForwarded Coded Index
    word ImportName; // index into String heap
    word ImportScope; // Index into ModuleRef table
};

typedef struct #US #US, *P#US;

struct #US {
    byte Reserved; // Always 0
    word Next_string_size;
    wchar16 [1][94];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c0][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [ce][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [ec][12];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [106][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [11e][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [146][15];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [166][104];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [239][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [25b][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [267][33];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2ab][84];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [356][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [36a][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [376][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [386][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [39e][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3ae][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3d2][24];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [404][233];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [5d9][144];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [6fc][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [714][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [736][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [74a][35];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [792][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [7aa][18];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [7d0][98];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [897][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [8ad][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [8d1][66];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [958][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [962][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [96e][3];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [976][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [98c][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [9aa][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [9d2][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [9e0][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [9f4][3];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [9fc][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [a0c][96];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [acf][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [ad9][86];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [b88][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [b9e][12];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [bb8][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [bbc][12];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [bd6][33];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c1a][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c1e][43];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c76][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c7a][15];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [c9a][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [cbc][21];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [ce8][69];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [d75][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [d83][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [d9b][96];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [e5e][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [e74][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [e7e][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [e9a][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [ea4][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [eba][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [ed8][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [eee][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [f10][12];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [f2a][2];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [f30][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [f48][18];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [f6e][30];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [fac][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [fb6][68];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1041][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [104d][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [105d][62];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [10db][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [10e5][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1103][18];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1129][49];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [118d][53];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [11f9][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [120d][49];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1273][62];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [12f1][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1319][32];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [135b][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [136f][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [137b][60];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [13f5][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1409][40];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [145b][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1469][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1475][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1491][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [14b5][32];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [14f7][27];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [152f][29];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [156b][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [157b][42];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [15d1][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [15d5][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [15f9][28];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1633][23];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1663][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1671][43];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [16c9][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [16e5][31];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1725][27];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [175d][25];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1791][24];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [17c3][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [17c7][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [17cb][44];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1825][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1847][29];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1883][27];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [18bb][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [18d3][20];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [18fd][25];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1931][47];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1991][26];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [19c7][59];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1a3f][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1a49][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1a57][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1a75][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1a97][22];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ac5][21];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1af1][25];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1b25][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1b4d][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1b75][22];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ba3][8];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1bb5][25];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1be9][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c0d][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c31][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c45][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c59][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c63][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1c6f][31];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1caf][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1cc3][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1cdb][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ce5][3];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ced][1];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1cf1][3];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1cf9][8];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d0b][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d33][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d4b][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d5f][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d6f][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1d8b][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1da7][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1db1][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1dbd][15];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ddd][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e01][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e0d][15];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e2d][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e3b][14];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e59][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e63][16];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e85][8];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1e97][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1ea7][34];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1eed][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [1f01][58];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [1f77][198];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2106][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2116][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [212c][11];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2144][73];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [21d9][19];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2201][21];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [222d][3];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2235][85];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [22e2][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [22f2][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2316][53];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2382][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2392][22];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [23c0][40];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2412][7];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2422][10];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2438][9];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [244c][370];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2733][47];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2793][72];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2826][548];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2c71][228];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2e3c][23];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2e6c][31];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2eac][26];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2ee2][2];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2ee8][4];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2ef2][15];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [2f12][78];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2fb1][5];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2fbd][8];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2fcf][23];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [2fff][23];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [302f][22];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [305d][28];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3097][33];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [30db][117];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [31c8][23];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [31f8][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3206][27];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [323e][34];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3284][6];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [3292][189];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [340f][13];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [342b][21];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    byte Next_string_size;
    wchar16 [3457][17];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [347b][108];
    byte Extra_byte; // 0x01 if string contains non-ASCII
    word Next_string_size;
    wchar16 [3556][103];
    byte Extra_byte; // 0x01 if string contains non-ASCII
};

typedef struct #GUID #GUID, *P#GUID;

struct #GUID {
    GUID [0];
};

typedef struct #Strings #Strings, *P#Strings;

struct #Strings {
    char [0][1];
    char [1][9];
    char [a][11];
    char [15][15];
    char [24][11];
    char [2f][4];
    char [33][12];
    char [3f][9];
    char [48][9];
    char [51][12];
    char [5d][11];
    char [68][10];
    char [72][12];
    char [7e][11];
    char [89][13];
    char [96][12];
    char [a2][9];
    char [ab][12];
    char [b7][7];
    char [be][13];
    char [cb][9];
    char [d4][7];
    char [db][7];
    char [e2][5];
    char [e7][21];
    char [fc][5];
    char [101][6];
    char [107][8];
    char [10f][15];
    char [11e][6];
    char [124][6];
    char [12a][6];
    char [130][12];
    char [13c][5];
    char [141][19];
    char [154][5];
    char [159][8];
    char [161][10];
    char [16b][10];
    char [175][8];
    char [17d][9];
    char [186][6];
    char [18c][14];
    char [19a][10];
    char [1a4][7];
    char [1ab][9];
    char [1b4][13];
    char [1c1][12];
    char [1cd][15];
    char [1dc][5];
    char [1e1][12];
    char [1ed][19];
    char [200][31];
    char [21f][6];
    char [225][5];
    char [22a][9];
    char [233][22];
    char [249][32];
    char [269][21];
    char [27e][5];
    char [283][5];
    char [288][5];
    char [28d][9];
    char [296][6];
    char [29c][16];
    char [2ac][11];
    char [2b7][5];
    char [2bc][15];
    char [2cb][7];
    char [2d2][9];
    char [2db][14];
    char [2e9][12];
    char [2f5][16];
    char [305][5];
    char [30a][9];
    char [313][11];
    char [31e][11];
    char [329][15];
    char [338][8];
    char [340][12];
    char [34c][8];
    char [354][10];
    char [35e][7];
    char [365][10];
    char [36f][12];
    char [37b][6];
    char [381][9];
    char [38a][11];
    char [395][12];
    char [3a1][13];
    char [3ae][9];
    char [3b7][12];
    char [3c3][12];
    char [3cf][14];
    char [3dd][14];
    char [3eb][25];
    char [404][27];
    char [41f][8];
    char [427][10];
    char [431][12];
    char [43d][12];
    char [449][12];
    char [455][12];
    char [461][12];
    char [46d][12];
    char [479][13];
    char [486][13];
    char [493][12];
    char [49f][12];
    char [4ab][10];
    char [4b5][10];
    char [4bf][10];
    char [4c9][10];
    char [4d3][25];
    char [4ec][25];
    char [505][25];
    char [51e][26];
    char [538][25];
    char [551][23];
    char [568][23];
    char [57f][8];
    char [587][8];
    char [58f][8];
    char [597][9];
    char [5a0][8];
    char [5a8][6];
    char [5ae][6];
    char [5b4][9];
    char [5bd][9];
    char [5c6][11];
    char [5d1][11];
    char [5dc][9];
    char [5e5][9];
    char [5ee][22];
    char [604][24];
    char [61c][22];
    char [632][5];
    char [637][7];
    char [63e][5];
    char [643][9];
    char [64c][13];
    char [659][15];
    char [668][6];
    char [66e][11];
    char [679][5];
    char [67e][14];
    char [68c][10];
    char [696][7];
    char [69d][12];
    char [6a9][9];
    char [6b2][7];
    char [6b9][12];
    char [6c5][6];
    char [6cb][7];
    char [6d2][8];
    char [6da][6];
    char [6e0][9];
    char [6e9][5];
    char [6ee][5];
    char [6f3][10];
    char [6fd][8];
    char [705][8];
    char [70d][10];
    char [717][5];
    char [71c][9];
    char [725][4];
    char [729][5];
    char [72e][7];
    char [735][8];
    char [73d][5];
    char [742][7];
    char [749][6];
    char [74f][9];
    char [758][4];
    char [75c][8];
    char [764][10];
    char [76e][5];
    char [773][17];
    char [784][17];
    char [795][9];
    char [79e][6];
    char [7a4][7];
    char [7ab][9];
    char [7b4][32];
    char [7d4][11];
    char [7df][10];
    char [7e9][14];
    char [7f7][9];
    char [800][14];
    char [80e][6];
    char [814][2];
    char [816][13];
    char [823][17];
    char [834][22];
    char [84a][10];
    char [854][16];
    char [864][8];
    char [86c][8];
    char [874][7];
    char [87b][3];
    char [87e][8];
    char [886][9];
    char [88f][5];
    char [894][7];
    char [89b][4];
    char [89f][7];
    char [8a6][8];
    char [8ae][8];
    char [8b6][8];
    char [8be][15];
    char [8cd][8];
    char [8d5][21];
    char [8ea][14];
    char [8f8][12];
    char [904][7];
    char [90b][7];
    char [912][8];
    char [91a][2];
    char [91c][7];
    char [923][12];
    char [92f][8];
    char [937][10];
    char [941][8];
    char [949][6];
    char [94f][13];
    char [95c][13];
    char [969][5];
    char [96e][5];
    char [973][10];
    char [97d][13];
    char [98a][17];
    char [99b][17];
    char [9ac][14];
    char [9ba][13];
    char [9c7][15];
    char [9d6][12];
    char [9e2][10];
    char [9ec][11];
    char [9f7][12];
    char [a03][14];
    char [a11][5];
    char [a16][11];
    char [a21][13];
    char [a2e][8];
    char [a36][25];
    char [a4f][13];
    char [a5c][11];
    char [a67][8];
    char [a6f][6];
    char [a75][6];
    char [a7b][6];
    char [a81][6];
    char [a87][10];
    char [a91][10];
    char [a9b][17];
    char [aac][6];
    char [ab2][11];
    char [abd][13];
    char [aca][13];
    char [ad7][4];
    char [adb][7];
    char [ae2][7];
    char [ae9][11];
    char [af4][27];
    char [b0f][13];
    char [b1c][6];
    char [b22][8];
    char [b2a][5];
    char [b2f][8];
    char [b37][6];
    char [b3d][7];
    char [b44][10];
    char [b4e][6];
    char [b54][5];
    char [b59][6];
    char [b5f][7];
    char [b66][5];
    char [b6b][7];
    char [b72][10];
    char [b7c][12];
    char [b88][8];
    char [b90][8];
    char [b98][6];
    char [b9e][8];
    char [ba6][11];
    char [bb1][9];
    char [bba][6];
    char [bc0][12];
    char [bcc][17];
    char [bdd][5];
    char [be2][6];
    char [be8][7];
    char [bef][7];
    char [bf6][9];
    char [bff][9];
    char [c08][31];
    char [c27][13];
    char [c34][5];
    char [c39][4];
    char [c3d][6];
    char [c43][6];
    char [c49][7];
    char [c50][6];
    char [c56][5];
    char [c5b][4];
    char [c5f][7];
    char [c66][6];
    char [c6c][8];
    char [c74][6];
    char [c7a][6];
    char [c80][5];
    char [c85][6];
    char [c8b][2];
    char [c8d][2];
    char [c8f][6];
    char [c95][10];
    char [c9f][2];
    char [ca1][2];
    char [ca3][7];
    char [caa][5];
    char [caf][8];
    char [cb7][9];
    char [cc0][5];
    char [cc5][8];
    char [ccd][12];
    char [cd9][14];
    char [ce7][9];
    char [cf0][7];
    char [cf7][5];
    char [cfc][10];
    char [d06][10];
    char [d10][4];
    char [d14][7];
    char [d1b][5];
    char [d20][6];
    char [d26][9];
    char [d2f][7];
    char [d36][7];
    char [d3d][5];
    char [d42][7];
    char [d49][9];
    char [d52][5];
    char [d57][6];
    char [d5d][18];
    char [d6f][23];
    char [d86][25];
    char [d9f][25];
    char [db8][29];
    char [dd5][27];
    char [df0][25];
    char [e09][29];
    char [e26][38];
    char [e4c][32];
    char [e6c][30];
    char [e8a][7];
    char [e91][19];
    char [ea4][19];
    char [eb7][11];
    char [ec2][11];
    char [ecd][39];
    char [ef4][27];
    char [f0f][12];
    char [f1b][14];
    char [f29][14];
    char [f37][5];
    char [f3c][8];
    char [f44][7];
    char [f4b][12];
    char [f57][12];
    char [f63][19];
    char [f76][12];
    char [f82][11];
    char [f8d][18];
    char [f9f][15];
    char [fae][5];
    char [fb3][19];
    char [fc6][11];
    char [fd1][10];
    char [fdb][7];
    char [fe2][19];
    char [ff5][17];
    char [1006][17];
    char [1017][21];
    char [102c][20];
    char [1040][8];
    char [1048][6];
    char [104e][7];
    char [1055][6];
    char [105b][14];
    char [1069][27];
    char [1084][19];
    char [1097][10];
    char [10a1][6];
    char [10a7][11];
    char [10b2][9];
    char [10bb][8];
    char [10c3][14];
    char [10d1][14];
    char [10df][14];
    char [10ed][9];
    char [10f6][6];
    char [10fc][7];
    char [1103][17];
    char [1114][11];
    char [111f][9];
    char [1128][11];
    char [1133][9];
    char [113c][15];
    char [114b][22];
    char [1161][12];
    char [116d][17];
    char [117e][21];
    char [1193][12];
    char [119f][19];
    char [11b2][7];
    char [11b9][16];
    char [11c9][9];
    char [11d2][9];
    char [11db][6];
    char [11e1][11];
    char [11ec][5];
    char [11f1][8];
    char [11f9][6];
    char [11ff][13];
    char [120c][12];
    char [1218][8];
    char [1220][12];
    char [122c][13];
    char [1239][16];
    char [1249][15];
    char [1258][15];
    char [1267][12];
    char [1273][5];
    char [1278][8];
    char [1280][14];
    char [128e][16];
    char [129e][23];
    char [12b5][5];
    char [12ba][22];
    char [12d0][11];
    char [12db][15];
    char [12ea][31];
    char [1309][21];
    char [131e][16];
    char [132e][12];
    char [133a][14];
    char [1348][14];
    char [1356][12];
    char [1362][13];
    char [136f][8];
    char [1377][21];
    char [138c][11];
    char [1397][10];
    char [13a1][9];
    char [13aa][9];
    char [13b3][33];
    char [13d4][18];
    char [13e6][14];
    char [13f4][19];
    char [1407][12];
    char [1413][9];
    char [141c][12];
    char [1428][7];
    char [142f][5];
    char [1434][7];
    char [143b][5];
    char [1440][12];
    char [144c][9];
    char [1455][12];
    char [1461][13];
    char [146e][15];
    char [147d][14];
    char [148b][14];
    char [1499][34];
    char [14bb][11];
    char [14c6][9];
    char [14cf][9];
    char [14d8][5];
    char [14dd][11];
    char [14e8][11];
    char [14f3][18];
    char [1505][10];
    char [150f][15];
    char [151e][18];
    char [1530][18];
    char [1542][17];
    char [1553][31];
    char [1572][19];
    char [1585][24];
    char [159d][7];
    char [15a4][7];
    char [15ab][15];
    char [15ba][18];
    char [15cc][14];
    char [15da][13];
    char [15e7][7];
    char [15ee][24];
    char [1606][7];
    char [160d][11];
    char [1618][11];
    char [1623][11];
    char [162e][11];
    char [1639][11];
    char [1644][11];
    char [164f][10];
    char [1659][9];
    char [1662][11];
    char [166d][10];
    char [1677][8];
    char [167f][10];
    char [1689][9];
    char [1692][16];
    char [16a2][29];
    char [16bf][14];
    char [16cd][20];
    char [16e1][8];
    char [16e9][19];
    char [16fc][19];
    char [170f][19];
    char [1722][16];
    char [1732][9];
    char [173b][20];
    char [174f][20];
    char [1763][16];
    char [1773][10];
    char [177d][20];
    char [1791][6];
    char [1797][12];
    char [17a3][11];
    char [17ae][4];
    char [17b2][20];
    char [17c6][21];
    char [17db][21];
    char [17f0][21];
    char [1805][9];
    char [180e][13];
    char [181b][14];
    char [1829][23];
    char [1840][16];
    char [1850][18];
    char [1862][26];
    char [187c][19];
    char [188f][19];
    char [18a2][16];
    char [18b2][15];
    char [18c1][9];
    char [18ca][9];
    char [18d3][11];
    char [18de][12];
    char [18ea][20];
    char [18fe][12];
    char [190a][31];
    char [1929][20];
    char [193d][9];
    char [1946][21];
    char [195b][6];
    char [1961][7];
    char [1968][18];
    char [197a][6];
    char [1980][13];
    char [198d][8];
    char [1995][18];
    char [19a7][9];
    char [19b0][22];
    char [19c6][12];
    char [19d2][21];
    char [19e7][5];
    char [19ec][6];
    char [19f2][5];
    char [19f7][7];
    char [19fe][14];
    char [1a0c][12];
    char [1a18][13];
    char [1a25][17];
    char [1a36][9];
    char [1a3f][21];
    char [1a54][26];
    char [1a6e][13];
    char [1a7b][11];
    char [1a86][10];
    char [1a90][20];
    char [1aa4][20];
    char [1ab8][13];
    char [1ac5][17];
    char [1ad6][14];
    char [1ae4][4];
    char [1ae8][9];
    char [1af1][10];
    char [1afb][12];
    char [1b07][8];
    char [1b0f][17];
    char [1b20][14];
    char [1b2e][25];
    char [1b47][20];
    char [1b5b][20];
    char [1b6f][14];
    char [1b7d][13];
    char [1b8a][13];
    char [1b97][11];
    char [1ba2][15];
    char [1bb1][22];
    char [1bc7][10];
    char [1bd1][20];
    char [1be5][4];
    char [1be9][17];
    char [1bfa][5];
    char [1bff][40];
    char [1c27][13];
    char [1c34][6];
    char [1c3a][22];
    char [1c50][27];
    char [1c6b][7];
    char [1c72][18];
    char [1c84][19];
    char [1c97][7];
    char [1c9e][13];
    char [1cab][11];
    char [1cb6][7];
    char [1cbd][11];
    char [1cc8][17];
    char [1cd9][13];
    char [1ce6][21];
    char [1cfb][9];
    char [1d04][19];
    char [1d17][8];
    char [1d1f][10];
    char [1d29][12];
    char [1d35][7];
    char [1d3c][7];
    char [1d43][12];
    char [1d4f][12];
    char [1d5b][6];
    char [1d61][16];
    char [1d71][16];
    char [1d81][7];
    char [1d88][5];
    char [1d8d][9];
    char [1d96][9];
    char [1d9f][9];
    char [1da8][9];
    char [1db1][14];
    char [1dbf][14];
    char [1dcd][16];
    char [1ddd][20];
    char [1df1][16];
    char [1e01][16];
    char [1e11][18];
    char [1e23][18];
    char [1e35][5];
    char [1e3a][15];
    char [1e49][19];
    char [1e5c][18];
    char [1e6e][13];
    char [1e7b][5];
    char [1e80][22];
    char [1e96][9];
    char [1e9f][10];
    char [1ea9][12];
    char [1eb5][9];
    char [1ebe][11];
    char [1ec9][18];
    char [1edb][13];
    char [1ee8][15];
    char [1ef7][10];
    char [1f01][13];
    char [1f0e][10];
    char [1f18][13];
    char [1f25][16];
    char [1f35][10];
    char [1f3f][10];
    char [1f49][15];
    char [1f58][15];
    char [1f67][11];
    char [1f72][6];
    char [1f78][6];
    char [1f7e][6];
    char [1f84][11];
    char [1f8f][8];
    char [1f97][11];
    char [1fa2][12];
    char [1fae][11];
    char [1fb9][15];
    char [1fc8][19];
    char [1fdb][9];
    char [1fe4][24];
    char [1ffc][14];
    char [200a][17];
    char [201b][15];
    char [202a][19];
    char [203d][11];
    char [2048][14];
    char [2056][17];
    char [2067][6];
    char [206d][11];
    char [2078][11];
    char [2083][11];
    char [208e][16];
    char [209e][6];
    char [20a4][11];
    char [20af][8];
    char [20b7][4];
    char [20bb][9];
    char [20c4][9];
    char [20cd][11];
    char [20d8][8];
    char [20e0][11];
    char [20eb][4];
    char [20ef][12];
    char [20fb][9];
    char [2104][13];
    char [2111][12];
    char [211d][10];
    char [2127][6];
    char [212d][13];
    char [213a][11];
    char [2145][16];
    char [2155][13];
    char [2162][14];
    char [2170][18];
    char [2182][18];
    char [2194][22];
    char [21aa][10];
    char [21b4][6];
    char [21ba][6];
    char [21c0][10];
    char [21ca][11];
    char [21d5][6];
    char [21db][14];
    char [21e9][20];
    char [21fd][19];
    char [2210][11];
    char [221b][11];
    char [2226][7];
    char [222d][14];
    char [223b][24];
    char [2253][10];
    char [225d][15];
    char [226c][9];
    char [2275][4];
    char [2279][14];
    char [2287][12];
    char [2293][16];
    char [22a3][22];
    char [22b9][16];
    char [22c9][11];
    char [22d4][13];
    char [22e1][24];
    char [22f9][14];
    char [2307][22];
    char [231d][22];
    char [2333][22];
    char [2349][17];
    char [235a][17];
    char [236b][33];
    char [238c][22];
    char [23a2][8];
    char [23aa][7];
    char [23b1][15];
    char [23c0][15];
    char [23cf][8];
    char [23d7][12];
    char [23e3][17];
    char [23f4][15];
    char [2403][18];
    char [2415][10];
    char [241f][11];
    char [242a][12];
    char [2436][16];
    char [2446][5];
    char [244b][6];
    char [2451][9];
    char [245a][14];
    char [2468][9];
    char [2471][16];
    char [2481][12];
    char [248d][19];
    char [24a0][15];
    char [24af][19];
    char [24c2][20];
    char [24d6][10];
    char [24e0][9];
    char [24e9][8];
    char [24f1][7];
    char [24f8][9];
    char [2501][11];
    char [250c][12];
    char [2518][6];
    char [251e][8];
    char [2526][12];
    char [2532][14];
    char [2540][6];
    char [2546][9];
    char [254f][9];
    char [2558][9];
    char [2561][12];
    char [256d][18];
    char [257f][7];
    char [2586][12];
    char [2592][13];
    char [259f][9];
    char [25a8][12];
    char [25b4][4];
    char [25b8][10];
    char [25c2][10];
    char [25cc][9];
    char [25d5][19];
    char [25e8][12];
    char [25f4][9];
    char [25fd][18];
    char [260f][11];
    char [261a][9];
    char [2623][6];
    char [2629][11];
    char [2634][15];
    char [2643][8];
    char [264b][10];
    char [2655][16];
    char [2665][19];
    char [2678][16];
    char [2688][14];
    char [2696][10];
    char [26a0][12];
    char [26ac][5];
    char [26b1][16];
    char [26c1][11];
    char [26cc][16];
    char [26dc][10];
    char [26e6][17];
    char [26f7][10];
    char [2701][10];
    char [270b][10];
    char [2715][9];
    char [271e][6];
    char [2724][6];
    char [272a][12];
    char [2736][16];
    char [2746][11];
    char [2751][12];
    char [275d][4];
    char [2761][19];
    char [2774][12];
    char [2780][11];
    char [278b][11];
    char [2796][10];
    char [27a0][23];
    char [27b7][12];
    char [27c3][8];
    char [27cb][15];
    char [27da][14];
    char [27e8][14];
    char [27f6][10];
    char [2800][10];
    char [280a][7];
    char [2811][5];
    char [2816][22];
    char [282c][8];
    char [2834][16];
    char [2844][5];
    char [2849][13];
    char [2856][13];
    char [2863][13];
    char [2870][13];
    char [287d][5];
    char [2882][18];
    char [2894][10];
    char [289e][18];
};

typedef struct #~ #~, *P#~;

struct Module Row {
    word Generation; // reserved, shall be 0
    word Name; // index into String heap
    word MvId; // used to distinguish between versions of same module
    word EncId; // reserved, shall be 0
    word EncBaseId; // reserved, shall be 0
};

struct Assembly Table {
    enum AssemblyHash HashAlg; // Type of hash present
    word MajorVersion;
    word MinorVersion;
    word BuildNumber;
    word RevisionNumber;
    enum AssemblyFlags Flags; // Bitmask of type AssemblyFlags
    word PublicKey; // index into Blob heap
    word Name; // index into String heap
    word Culture; // index into String heap
};

struct #~ {
    dword Reserved; // Always 0
    byte MajorVersion;
    byte MinorVersion;
    byte HeapSizes; // Bit vector for heap sizes
    byte Reserved; // Always 1
    qword Valid; // Bit vector of present tables
    qword Sorted; // Bit vector of sorted tables
    dword Rows[23]; // # of rows for each corresponding present table
    struct Module Row Module; // CLI Metadata Table: Module
    struct TypeRef Row TypeRef[202]; // CLI Metadata Table: TypeRef
    struct TypeDef Row TypeDef[38]; // CLI Metadata Table: TypeDef
    struct Field Row Field[140]; // CLI Metadata Table: Field
    struct MethodDef Row MethodDef[184]; // CLI Metadata Table: MethodDef
    struct ParamRow Param[191]; // CLI Metadata Table: Param
    struct InterfaceImpl Row InterfaceImpl[1]; // CLI Metadata Table: InterfaceImpl
    struct MemberRef Row MemberRef[450]; // CLI Metadata Table: MemberRef
    struct Constant Row Constant[22]; // CLI Metadata Table: Constant
    struct CustomAttribute Row CustomAttribute[77]; // CLI Metadata Table: CustomAttribute
    struct StandAloneSig Row StandAloneSig[74]; // CLI Metadata Table: StandAloneSig
    struct PropertyMap Row PropertyMap[6]; // CLI Metadata Table: PropertyMap
    struct Property Row Property[16]; // CLI Metadata Table: Property
    struct MethodSemantics Row MethodSemantics[30]; // CLI Metadata Table: MethodSemantics
    struct ModuleRef Row ModuleRef[2]; // CLI Metadata Table: ModuleRef
    struct TypeSpec Row TypeSpec[29]; // CLI Metadata Table: TypeSpec
    struct ImplMap Row ImplMap[2]; // CLI Metadata Table: ImplMap
    struct Assembly Table Assembly; // CLI Metadata Table: Assembly
    struct AssemblyRef Row AssemblyRef[10]; // CLI Metadata Table: AssemblyRef
    struct ManifestResource Row ManifestResource[3]; // CLI Metadata Table: ManifestResource
    struct NestedClass Row NestedClass[25]; // CLI Metadata Table: NestedClass
    struct GenericParam Row GenericParam[4]; // CLI Metadata Table: GenericParam
    struct MethodSpec Row MethodSpec[9]; // CLI Metadata Table: MethodSpec
};

typedef struct #Blob #Blob, *P#Blob;

struct Blob_Generic_1 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

struct Blob_FieldSig_10 {
    byte Size; // coded integer - blob size
    struct FieldSig_10 FieldSig; // Type information for Field
};

struct Blob_ConstantSig_13 {
    byte Size; // coded integer - blob size
    struct ConstantSig_13 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_36 {
    byte Size; // coded integer - blob size
    struct ConstantSig_36 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_59 {
    byte Size; // coded integer - blob size
    struct ConstantSig_59 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_82 {
    byte Size; // coded integer - blob size
    struct ConstantSig_82 ConstantSig; // Data stored in a constant
};

struct Blob_MethodDefSig_177 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_177 MethodDefSig; // Type info for method return and params
};

struct Blob_Generic_183 {
    byte Size; // coded integer - blob size
    byte Generic[3]; // Undefined blob contents
};

struct Blob_MethodDefSig_187 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_187 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_195 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_195 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_203 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_203 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_208 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_208 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_214 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_214 MethodDefSig; // Type info for method return and params
};

struct Blob_ConstantSig_220 {
    byte Size; // coded integer - blob size
    struct ConstantSig_220 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_245 {
    byte Size; // coded integer - blob size
    struct ConstantSig_245 ConstantSig; // Data stored in a constant
};

struct Blob_MethodDefSig_270 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_270 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_282 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_282 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_287 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_287 MethodDefSig; // Type info for method return and params
};

struct Blob_FieldSig_294 {
    byte Size; // coded integer - blob size
    struct FieldSig_294 FieldSig; // Type information for Field
};

struct Blob_ConstantSig_297 {
    byte Size; // coded integer - blob size
    struct ConstantSig_297 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_302 {
    byte Size; // coded integer - blob size
    struct ConstantSig_302 ConstantSig; // Data stored in a constant
};

struct Blob_FieldSig_363 {
    byte Size; // coded integer - blob size
    struct FieldSig_363 FieldSig; // Type information for Field
};

struct Blob_FieldSig_367 {
    byte Size; // coded integer - blob size
    struct FieldSig_367 FieldSig; // Type information for Field
};

struct Blob_Generic_371 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

struct Blob_FieldSig_380 {
    byte Size; // coded integer - blob size
    struct FieldSig_380 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_384 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_384 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_389 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_389 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_393 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_393 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_399 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_399 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_405 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_405 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_426 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_426 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_436 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_436 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_442 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_442 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_454 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_454 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_462 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_462 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_469 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_469 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_483 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_483 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_490 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_490 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_497 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_497 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_502 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_502 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_507 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_507 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_513 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_513 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_520 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_520 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_524 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_524 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_528 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_528 MethodRefSig; // Type info for imported method return and params
};

struct Blob_PropertySig_532 {
    byte Size; // coded integer - blob size
    struct PropertySig_532 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_MethodRefSig_536 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_536 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_540 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_540 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_545 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_545 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_551 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_551 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_558 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_558 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_563 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_563 MethodDefSig; // Type info for method return and params
};

struct Blob_FieldSig_569 {
    byte Size; // coded integer - blob size
    struct FieldSig_569 FieldSig; // Type information for Field
};

struct Blob_FieldSig_572 {
    byte Size; // coded integer - blob size
    struct FieldSig_572 FieldSig; // Type information for Field
};

struct Blob_FieldSig_577 {
    byte Size; // coded integer - blob size
    struct FieldSig_577 FieldSig; // Type information for Field
};

struct Blob_PropertySig_581 {
    byte Size; // coded integer - blob size
    struct PropertySig_581 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_PropertySig_585 {
    byte Size; // coded integer - blob size
    struct PropertySig_585 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_PropertySig_591 {
    byte Size; // coded integer - blob size
    struct PropertySig_591 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_ConstantSig_596 {
    byte Size; // coded integer - blob size
    struct ConstantSig_596 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_657 {
    byte Size; // coded integer - blob size
    struct ConstantSig_657 ConstantSig; // Data stored in a constant
};

struct Blob_Generic_714 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

struct Blob_FieldSig_723 {
    byte Size; // coded integer - blob size
    struct FieldSig_723 FieldSig; // Type information for Field
};

struct Blob_MethodDefSig_727 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_727 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_733 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_733 MethodDefSig; // Type info for method return and params
};

struct Blob_FieldSig_742 {
    byte Size; // coded integer - blob size
    struct FieldSig_742 FieldSig; // Type information for Field
};

struct Blob_ConstantSig_746 {
    byte Size; // coded integer - blob size
    struct ConstantSig_746 ConstantSig; // Data stored in a constant
};

struct Blob_CustomAttrib_751 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_751 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_ConstantSig_756 {
    byte Size; // coded integer - blob size
    struct ConstantSig_756 ConstantSig; // Data stored in a constant
};

struct Blob_ConstantSig_761 {
    byte Size; // coded integer - blob size
    struct ConstantSig_761 ConstantSig; // Data stored in a constant
};

struct Blob_FieldSig_766 {
    byte Size; // coded integer - blob size
    struct FieldSig_766 FieldSig; // Type information for Field
};

struct Blob_FieldSig_770 {
    byte Size; // coded integer - blob size
    struct FieldSig_770 FieldSig; // Type information for Field
};

struct Blob_FieldSig_774 {
    byte Size; // coded integer - blob size
    struct FieldSig_774 FieldSig; // Type information for Field
};

struct Blob_FieldSig_778 {
    byte Size; // coded integer - blob size
    struct FieldSig_778 FieldSig; // Type information for Field
};

struct Blob_FieldSig_782 {
    byte Size; // coded integer - blob size
    struct FieldSig_782 FieldSig; // Type information for Field
};

struct Blob_FieldSig_786 {
    byte Size; // coded integer - blob size
    struct FieldSig_786 FieldSig; // Type information for Field
};

struct Blob_FieldSig_790 {
    byte Size; // coded integer - blob size
    struct FieldSig_790 FieldSig; // Type information for Field
};

struct Blob_FieldSig_793 {
    byte Size; // coded integer - blob size
    struct FieldSig_793 FieldSig; // Type information for Field
};

struct Blob_FieldSig_796 {
    byte Size; // coded integer - blob size
    struct FieldSig_796 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_801 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_801 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_805 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_805 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_818 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_818 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_823 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_823 MethodRefSig; // Type info for imported method return and params
};

struct Blob_Generic_828 {
    byte Size; // coded integer - blob size
    byte Generic[8]; // Undefined blob contents
};

struct Blob_MethodRefSig_837 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_837 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_843 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_843 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_850 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_850 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_856 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_856 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_863 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_863 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_869 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_869 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_875 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_875 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_884 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_884 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_894 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_894 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_900 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_900 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_906 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_906 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_912 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_912 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_918 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_918 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_939 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_939 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_947 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_947 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_952 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_952 MethodRefSig; // Type info for imported method return and params
};

struct Blob_PropertySig_957 {
    byte Size; // coded integer - blob size
    struct PropertySig_957 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_PropertySig_961 {
    byte Size; // coded integer - blob size
    struct PropertySig_961 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_FieldSig_966 {
    byte Size; // coded integer - blob size
    struct FieldSig_966 FieldSig; // Type information for Field
};

struct Blob_FieldSig_970 {
    byte Size; // coded integer - blob size
    struct FieldSig_970 FieldSig; // Type information for Field
};

struct Blob_MethodDefSig_974 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_974 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_980 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_980 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_985 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_985 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_991 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_991 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_997 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_997 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1003 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1003 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_1010 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1010 MethodDefSig; // Type info for method return and params
};

struct Blob_PropertySig_1020 {
    byte Size; // coded integer - blob size
    struct PropertySig_1020 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_FieldSig_1025 {
    byte Size; // coded integer - blob size
    struct FieldSig_1025 FieldSig; // Type information for Field
};

struct Blob_FieldSig_1030 {
    byte Size; // coded integer - blob size
    struct FieldSig_1030 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_1033 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1033 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_1037 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1037 MethodDefSig; // Type info for method return and params
};

struct Blob_PropertySig_1042 {
    byte Size; // coded integer - blob size
    struct PropertySig_1042 PropertySig; // Contains signature for properties. Gives params for getters/setters.
};

struct Blob_ConstantSig_1046 {
    byte Size; // coded integer - blob size
    struct ConstantSig_1046 ConstantSig; // Data stored in a constant
};

struct Blob_MethodDefSig_1051 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1051 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1067 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1067 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1074 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1074 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1082 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1082 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1088 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1088 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1100 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1100 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1108 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1108 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1114 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1114 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_1121 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1121 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_1126 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1126 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodRefSig_1132 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1132 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_1138 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1138 MethodDefSig; // Type info for method return and params
};

struct Blob_ConstantSig_1149 {
    byte Size; // coded integer - blob size
    struct ConstantSig_1149 ConstantSig; // Data stored in a constant
};

struct Blob_MethodRefSig_1151 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1151 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodDefSig_1156 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1156 MethodDefSig; // Type info for method return and params
};

struct Blob_MethodDefSig_1162 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1162 MethodDefSig; // Type info for method return and params
};

struct Blob_FieldSig_1168 {
    byte Size; // coded integer - blob size
    struct FieldSig_1168 FieldSig; // Type information for Field
};

struct Blob_LocalVarSig_1176 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1176 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1180 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1180 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1187 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1187 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1193 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1193 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1197 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278531 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1205 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1205 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1211 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278545 TypeSpec; // Describes a type.
};

struct Blob_MethodSpecSig_1218 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_1218 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_MethodRefSig_1222 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1222 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1235 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1235 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1250 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1250 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1259 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1259 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1264 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1264 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_1277 {
    byte Size; // coded integer - blob size
    struct FieldSig_1277 FieldSig; // Type information for Field
};

struct Blob_FieldSig_1282 {
    byte Size; // coded integer - blob size
    struct FieldSig_1282 FieldSig; // Type information for Field
};

struct Blob_FieldSig_1287 {
    byte Size; // coded integer - blob size
    struct FieldSig_1287 FieldSig; // Type information for Field
};

struct Blob_MethodDefSig_1291 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_1291 MethodDefSig; // Type info for method return and params
};

struct Blob_LocalVarSig_1297 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1297 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1304 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1304 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1312 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1312 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1316 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1316 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1322 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1322 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1328 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1328 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1340 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1340 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1347 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1347 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1353 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1353 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1359 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1359 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1367 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1367 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1373 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1373 LocalVarSig; // Contains signature for function locals
};

struct Blob_TypeSpec_1387 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278721 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_1393 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278727 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_1399 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278733 TypeSpec; // Describes a type.
};

struct Blob_LocalVarSig_1406 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1406 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1412 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1412 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1417 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1417 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1422 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1422 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1429 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1429 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1435 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1435 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1441 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1441 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1449 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1449 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1454 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1454 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1460 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1460 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1466 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1466 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1476 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1476 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1482 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1482 MethodRefSig; // Type info for imported method return and params
};

struct Blob_FieldSig_1489 {
    byte Size; // coded integer - blob size
    struct FieldSig_1489 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_1492 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1492 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1498 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1498 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1508 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1508 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1519 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278853 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1528 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1528 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1538 {
    byte Size; // coded integer - blob size
    struct GenericInstType_278872 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1547 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1547 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1552 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1552 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1558 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1558 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1562 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1562 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1567 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1567 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1572 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1572 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1580 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1580 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1586 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1586 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1592 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1592 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1598 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1598 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_1626 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1626 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1636 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1636 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1642 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1642 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1651 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1651 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1658 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1658 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1666 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1666 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_1679 {
    byte Size; // coded integer - blob size
    struct FieldSig_1679 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_1700 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1700 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1707 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1707 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1714 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1714 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1723 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1723 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1733 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1733 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1762 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279096 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1782 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1782 MethodRefSig; // Type info for imported method return and params
};

struct Blob_FieldSig_1795 {
    byte Size; // coded integer - blob size
    struct FieldSig_1795 FieldSig; // Type information for Field
};

struct Blob_TypeSpec_1799 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279133 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1814 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1814 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1828 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1828 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_1839 {
    byte Size; // coded integer - blob size
    struct FieldSig_1839 FieldSig; // Type information for Field
};

struct Blob_FieldSig_1857 {
    byte Size; // coded integer - blob size
    struct FieldSig_1857 FieldSig; // Type information for Field
};

struct Blob_TypeSpec_1872 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279206 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_1889 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279223 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1901 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1901 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_1912 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1912 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_1933 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279267 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_1947 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279281 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_1956 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1956 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1964 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1964 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_1972 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1972 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1976 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1976 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_1990 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_1990 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_1998 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_1998 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2004 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2004 MethodRefSig; // Type info for imported method return and params
};

struct Blob_FieldSig_2016 {
    byte Size; // coded integer - blob size
    struct FieldSig_2016 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2024 {
    byte Size; // coded integer - blob size
    struct FieldSig_2024 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2028 {
    byte Size; // coded integer - blob size
    struct FieldSig_2028 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2032 {
    byte Size; // coded integer - blob size
    struct FieldSig_2032 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2036 {
    byte Size; // coded integer - blob size
    struct FieldSig_2036 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2040 {
    byte Size; // coded integer - blob size
    struct FieldSig_2040 FieldSig; // Type information for Field
};

struct Blob_MethodDefSig_2044 {
    byte Size; // coded integer - blob size
    struct MethodDefSig_2044 MethodDefSig; // Type info for method return and params
};

struct Blob_TypeSpec_2050 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279384 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_2058 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2058 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodSpecSig_2077 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2077 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_LocalVarSig_2082 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2082 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2088 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2088 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2094 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2094 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_2101 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279435 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_2107 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2107 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2113 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2113 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2139 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2139 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2145 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2145 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodSpecSig_2164 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2164 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_LocalVarSig_2168 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2168 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_2180 {
    byte Size; // coded integer - blob size
    struct FieldSig_2180 FieldSig; // Type information for Field
};

struct Blob_FieldSig_2187 {
    byte Size; // coded integer - blob size
    struct FieldSig_2187 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_2191 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2191 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2197 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2197 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2208 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2208 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2213 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2213 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_2224 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279558 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_2230 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2230 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2238 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2238 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2261 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2261 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2266 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2266 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2280 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2280 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2287 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2287 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2295 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2295 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2302 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2302 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2310 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2310 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2318 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2318 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2325 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2325 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2331 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2331 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2338 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2338 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2344 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2344 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2354 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2354 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2360 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2360 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2366 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2366 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2372 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2372 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_2382 {
    byte Size; // coded integer - blob size
    struct FieldSig_2382 FieldSig; // Type information for Field
};

struct Blob_LocalVarSig_2386 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2386 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2392 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2392 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2398 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2398 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodSpecSig_2405 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2405 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_MethodRefSig_2410 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2410 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2417 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2417 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodSpecSig_2426 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2426 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_MethodRefSig_2431 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2431 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_2437 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279771 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_2444 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2444 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2455 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2455 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_2461 {
    byte Size; // coded integer - blob size
    struct GenericInstType_279795 TypeSpec; // Describes a type.
};

struct Blob_MethodSpecSig_2468 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_2468 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_LocalVarSig_2472 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2472 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_2499 {
    byte Size; // coded integer - blob size
    struct FieldSig_2499 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_2507 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2507 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2516 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2516 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2523 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2523 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2537 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2537 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2544 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2544 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2556 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2556 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2564 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2564 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2574 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2574 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2581 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2581 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2588 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2588 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2596 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2596 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2603 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2603 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2607 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2607 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2613 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2613 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2618 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2618 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2624 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2624 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2631 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2631 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2637 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2637 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2650 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2650 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2656 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2656 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2662 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2662 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2673 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2673 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2679 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2679 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2692 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2692 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2707 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2707 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2715 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2715 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2722 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2722 MethodRefSig; // Type info for imported method return and params
};

struct Blob_FieldSig_2729 {
    byte Size; // coded integer - blob size
    struct FieldSig_2729 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_2732 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2732 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2739 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2739 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2743 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2743 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2749 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2749 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2756 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2756 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2763 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2763 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2769 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2769 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2776 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2776 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2783 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2783 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2790 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2790 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2798 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2798 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2804 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2804 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2810 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2810 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2817 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2817 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2823 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2823 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2830 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2830 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2865 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2865 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2873 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2873 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2877 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2877 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2881 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2881 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2888 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2888 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2893 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2893 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2898 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2898 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2903 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2903 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2910 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2910 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2923 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2923 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2928 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2928 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2933 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2933 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2939 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2939 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2945 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2945 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2951 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2951 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_2957 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2957 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_2963 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2963 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2969 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2969 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2974 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2974 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_2983 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_2983 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_2990 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_2990 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3002 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3002 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3017 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3017 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3025 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3025 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3031 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3031 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3038 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3038 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3045 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3045 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3051 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3051 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3061 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3061 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3071 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3071 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3079 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3079 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3093 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3093 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3100 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3100 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3106 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3106 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3113 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3113 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3123 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3123 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3141 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3141 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3152 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3152 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3197 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3197 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3203 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3203 MethodRefSig; // Type info for imported method return and params
};

struct Blob_FieldSig_3222 {
    byte Size; // coded integer - blob size
    struct FieldSig_3222 FieldSig; // Type information for Field
};

struct Blob_FieldSig_3232 {
    byte Size; // coded integer - blob size
    struct FieldSig_3232 FieldSig; // Type information for Field
};

struct Blob_FieldSig_3241 {
    byte Size; // coded integer - blob size
    struct FieldSig_3241 FieldSig; // Type information for Field
};

struct Blob_FieldSig_3250 {
    byte Size; // coded integer - blob size
    struct FieldSig_3250 FieldSig; // Type information for Field
};

struct Blob_FieldSig_3255 {
    byte Size; // coded integer - blob size
    struct FieldSig_3255 FieldSig; // Type information for Field
};

struct Blob_TypeSpec_3260 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280594 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3268 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280602 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3276 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280610 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3284 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280618 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_3293 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3293 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3300 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3300 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3308 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3308 LocalVarSig; // Contains signature for function locals
};

struct Blob_TypeSpec_3313 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280647 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3321 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280655 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3329 {
    byte Size; // coded integer - blob size
    struct GenericInstType_280663 TypeSpec; // Describes a type.
};

struct Blob_TypeSpec_3337 {
    byte Size; // coded integer - blob size
    struct ELEMENT_TYPE_MVAR_280671 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_3340 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3340 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3347 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3347 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3354 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3354 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3360 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3360 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3387 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3387 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3396 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3396 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3404 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3404 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3409 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3409 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3416 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3416 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3425 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3425 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3431 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3431 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3438 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3438 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3449 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3449 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3465 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3465 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3471 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3471 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3478 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3478 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_3483 {
    byte Size; // coded integer - blob size
    struct FieldSig_3483 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_3487 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3487 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3492 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3492 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3497 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3497 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3505 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3505 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3513 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3513 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3531 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3531 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3541 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3541 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3551 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3551 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3581 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3581 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3591 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3591 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3601 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3601 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3610 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3610 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3614 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3614 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3620 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3620 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_3641 {
    byte Size; // coded integer - blob size
    struct FieldSig_3641 FieldSig; // Type information for Field
};

struct Blob_MethodRefSig_3646 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3646 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3654 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3654 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3660 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3660 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3667 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3667 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3673 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3673 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_3680 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281014 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_3686 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3686 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3696 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3696 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3702 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3702 MethodRefSig; // Type info for imported method return and params
};

struct Blob_TypeSpec_3708 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281042 TypeSpec; // Describes a type.
};

struct Blob_MethodRefSig_3716 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3716 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3725 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3725 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3767 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3767 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3774 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3774 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3779 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3779 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3788 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3788 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3796 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3796 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodSpecSig_3804 {
    byte Size; // coded integer - blob size
    struct MethodSpecSig_3804 MethodSpecSig; // Specifies a generic method with GenArgCount types
};

struct Blob_TypeSpec_3814 {
    byte Size; // coded integer - blob size
    struct GenericInstType_281148 TypeSpec; // Describes a type.
};

struct Blob_LocalVarSig_3822 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3822 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3866 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3866 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3871 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3871 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3882 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3882 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3888 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3888 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3895 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3895 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3911 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3911 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3916 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3916 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3922 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3922 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3949 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3949 LocalVarSig; // Contains signature for function locals
};

struct Blob_LocalVarSig_3959 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3959 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_3972 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3972 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3980 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3980 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_3986 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_3986 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_3995 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_3995 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_4015 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4015 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_4020 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4020 MethodRefSig; // Type info for imported method return and params
};

struct Blob_MethodRefSig_4025 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4025 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_4032 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4032 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_4044 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4044 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_4050 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4050 LocalVarSig; // Contains signature for function locals
};

struct Blob_MethodRefSig_4061 {
    byte Size; // coded integer - blob size
    struct MethodRefSig_4061 MethodRefSig; // Type info for imported method return and params
};

struct Blob_LocalVarSig_4067 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4067 LocalVarSig; // Contains signature for function locals
};

struct Blob_FieldSig_4073 {
    byte Size; // coded integer - blob size
    struct FieldSig_4073 FieldSig; // Type information for Field
};

struct Blob_LocalVarSig_4078 {
    byte Size; // coded integer - blob size
    struct LocalVarSig_4078 LocalVarSig; // Contains signature for function locals
};

struct Blob_CustomAttrib_4094 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4094 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4106 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4106 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4130 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4130 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4191 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4191 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4208 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4208 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4223 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4223 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct Blob_CustomAttrib_4232 {
    byte Size; // coded integer - blob size
    struct CustomAttrib_4232 CustomAttrib; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

struct #Blob {
    byte Reserved; // Always 0
    struct Blob_Generic_1 [1];
    struct Blob_FieldSig_10 FieldSig_10; // Type information for Field
    struct Blob_ConstantSig_13 ConstantSig_13; // Data stored in a constant
    struct Blob_ConstantSig_36 ConstantSig_36; // Data stored in a constant
    struct Blob_ConstantSig_59 ConstantSig_59; // Data stored in a constant
    struct Blob_ConstantSig_82 ConstantSig_82; // Data stored in a constant
    struct Blob_MethodDefSig_177 MethodDefSig_177; // Type info for method return and params
    struct Blob_Generic_183 [b7];
    struct Blob_MethodDefSig_187 MethodDefSig_187; // Type info for method return and params
    struct Blob_MethodDefSig_195 MethodDefSig_195; // Type info for method return and params
    struct Blob_MethodDefSig_203 MethodDefSig_203; // Type info for method return and params
    struct Blob_MethodDefSig_208 MethodDefSig_208; // Type info for method return and params
    struct Blob_MethodDefSig_214 MethodDefSig_214; // Type info for method return and params
    struct Blob_ConstantSig_220 ConstantSig_220; // Data stored in a constant
    struct Blob_ConstantSig_245 ConstantSig_245; // Data stored in a constant
    struct Blob_MethodDefSig_270 MethodDefSig_270; // Type info for method return and params
    struct Blob_MethodRefSig_282 MethodRefSig_282; // Type info for imported method return and params
    struct Blob_MethodDefSig_287 MethodDefSig_287; // Type info for method return and params
    struct Blob_FieldSig_294 FieldSig_294; // Type information for Field
    struct Blob_ConstantSig_297 ConstantSig_297; // Data stored in a constant
    struct Blob_ConstantSig_302 ConstantSig_302; // Data stored in a constant
    struct Blob_FieldSig_363 FieldSig_363; // Type information for Field
    struct Blob_FieldSig_367 FieldSig_367; // Type information for Field
    struct Blob_Generic_371 [173];
    struct Blob_FieldSig_380 FieldSig_380; // Type information for Field
    struct Blob_MethodRefSig_384 MethodRefSig_384; // Type info for imported method return and params
    struct Blob_MethodDefSig_389 MethodDefSig_389; // Type info for method return and params
    struct Blob_MethodDefSig_393 MethodDefSig_393; // Type info for method return and params
    struct Blob_MethodDefSig_399 MethodDefSig_399; // Type info for method return and params
    struct Blob_MethodDefSig_405 MethodDefSig_405; // Type info for method return and params
    struct Blob_MethodDefSig_426 MethodDefSig_426; // Type info for method return and params
    struct Blob_MethodDefSig_436 MethodDefSig_436; // Type info for method return and params
    struct Blob_MethodDefSig_442 MethodDefSig_442; // Type info for method return and params
    struct Blob_MethodDefSig_454 MethodDefSig_454; // Type info for method return and params
    struct Blob_MethodDefSig_462 MethodDefSig_462; // Type info for method return and params
    struct Blob_MethodDefSig_469 MethodDefSig_469; // Type info for method return and params
    struct Blob_MethodDefSig_483 MethodDefSig_483; // Type info for method return and params
    struct Blob_MethodDefSig_490 MethodDefSig_490; // Type info for method return and params
    struct Blob_MethodRefSig_497 MethodRefSig_497; // Type info for imported method return and params
    struct Blob_MethodRefSig_502 MethodRefSig_502; // Type info for imported method return and params
    struct Blob_MethodRefSig_507 MethodRefSig_507; // Type info for imported method return and params
    struct Blob_MethodDefSig_513 MethodDefSig_513; // Type info for method return and params
    struct Blob_MethodDefSig_520 MethodDefSig_520; // Type info for method return and params
    struct Blob_MethodRefSig_524 MethodRefSig_524; // Type info for imported method return and params
    struct Blob_MethodRefSig_528 MethodRefSig_528; // Type info for imported method return and params
    struct Blob_PropertySig_532 PropertySig_532; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_MethodRefSig_536 MethodRefSig_536; // Type info for imported method return and params
    struct Blob_MethodRefSig_540 MethodRefSig_540; // Type info for imported method return and params
    struct Blob_MethodDefSig_545 MethodDefSig_545; // Type info for method return and params
    struct Blob_MethodDefSig_551 MethodDefSig_551; // Type info for method return and params
    struct Blob_MethodDefSig_558 MethodDefSig_558; // Type info for method return and params
    struct Blob_MethodDefSig_563 MethodDefSig_563; // Type info for method return and params
    struct Blob_FieldSig_569 FieldSig_569; // Type information for Field
    struct Blob_FieldSig_572 FieldSig_572; // Type information for Field
    struct Blob_FieldSig_577 FieldSig_577; // Type information for Field
    struct Blob_PropertySig_581 PropertySig_581; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_PropertySig_585 PropertySig_585; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_PropertySig_591 PropertySig_591; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_ConstantSig_596 ConstantSig_596; // Data stored in a constant
    struct Blob_ConstantSig_657 ConstantSig_657; // Data stored in a constant
    struct Blob_Generic_714 [2ca];
    struct Blob_FieldSig_723 FieldSig_723; // Type information for Field
    struct Blob_MethodDefSig_727 MethodDefSig_727; // Type info for method return and params
    struct Blob_MethodDefSig_733 MethodDefSig_733; // Type info for method return and params
    struct Blob_FieldSig_742 FieldSig_742; // Type information for Field
    struct Blob_ConstantSig_746 ConstantSig_746; // Data stored in a constant
    struct Blob_CustomAttrib_751 CustomAttrib_751; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_ConstantSig_756 ConstantSig_756; // Data stored in a constant
    struct Blob_ConstantSig_761 ConstantSig_761; // Data stored in a constant
    struct Blob_FieldSig_766 FieldSig_766; // Type information for Field
    struct Blob_FieldSig_770 FieldSig_770; // Type information for Field
    struct Blob_FieldSig_774 FieldSig_774; // Type information for Field
    struct Blob_FieldSig_778 FieldSig_778; // Type information for Field
    struct Blob_FieldSig_782 FieldSig_782; // Type information for Field
    struct Blob_FieldSig_786 FieldSig_786; // Type information for Field
    struct Blob_FieldSig_790 FieldSig_790; // Type information for Field
    struct Blob_FieldSig_793 FieldSig_793; // Type information for Field
    struct Blob_FieldSig_796 FieldSig_796; // Type information for Field
    struct Blob_MethodRefSig_801 MethodRefSig_801; // Type info for imported method return and params
    struct Blob_MethodDefSig_805 MethodDefSig_805; // Type info for method return and params
    struct Blob_MethodDefSig_818 MethodDefSig_818; // Type info for method return and params
    struct Blob_MethodRefSig_823 MethodRefSig_823; // Type info for imported method return and params
    struct Blob_Generic_828 [33c];
    struct Blob_MethodRefSig_837 MethodRefSig_837; // Type info for imported method return and params
    struct Blob_MethodRefSig_843 MethodRefSig_843; // Type info for imported method return and params
    struct Blob_MethodDefSig_850 MethodDefSig_850; // Type info for method return and params
    struct Blob_MethodDefSig_856 MethodDefSig_856; // Type info for method return and params
    struct Blob_MethodDefSig_863 MethodDefSig_863; // Type info for method return and params
    struct Blob_MethodDefSig_869 MethodDefSig_869; // Type info for method return and params
    struct Blob_MethodDefSig_875 MethodDefSig_875; // Type info for method return and params
    struct Blob_MethodDefSig_884 MethodDefSig_884; // Type info for method return and params
    struct Blob_MethodDefSig_894 MethodDefSig_894; // Type info for method return and params
    struct Blob_MethodDefSig_900 MethodDefSig_900; // Type info for method return and params
    struct Blob_MethodRefSig_906 MethodRefSig_906; // Type info for imported method return and params
    struct Blob_MethodRefSig_912 MethodRefSig_912; // Type info for imported method return and params
    struct Blob_MethodDefSig_918 MethodDefSig_918; // Type info for method return and params
    struct Blob_MethodDefSig_939 MethodDefSig_939; // Type info for method return and params
    struct Blob_MethodDefSig_947 MethodDefSig_947; // Type info for method return and params
    struct Blob_MethodRefSig_952 MethodRefSig_952; // Type info for imported method return and params
    struct Blob_PropertySig_957 PropertySig_957; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_PropertySig_961 PropertySig_961; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_FieldSig_966 FieldSig_966; // Type information for Field
    struct Blob_FieldSig_970 FieldSig_970; // Type information for Field
    struct Blob_MethodDefSig_974 MethodDefSig_974; // Type info for method return and params
    struct Blob_MethodRefSig_980 MethodRefSig_980; // Type info for imported method return and params
    struct Blob_MethodDefSig_985 MethodDefSig_985; // Type info for method return and params
    struct Blob_MethodRefSig_991 MethodRefSig_991; // Type info for imported method return and params
    struct Blob_MethodRefSig_997 MethodRefSig_997; // Type info for imported method return and params
    struct Blob_MethodRefSig_1003 MethodRefSig_1003; // Type info for imported method return and params
    struct Blob_MethodDefSig_1010 MethodDefSig_1010; // Type info for method return and params
    struct Blob_PropertySig_1020 PropertySig_1020; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_FieldSig_1025 FieldSig_1025; // Type information for Field
    struct Blob_FieldSig_1030 FieldSig_1030; // Type information for Field
    struct Blob_MethodRefSig_1033 MethodRefSig_1033; // Type info for imported method return and params
    struct Blob_MethodDefSig_1037 MethodDefSig_1037; // Type info for method return and params
    struct Blob_PropertySig_1042 PropertySig_1042; // Contains signature for properties. Gives params for getters/setters.
    struct Blob_ConstantSig_1046 ConstantSig_1046; // Data stored in a constant
    struct Blob_MethodDefSig_1051 MethodDefSig_1051; // Type info for method return and params
    struct Blob_MethodDefSig_1067 MethodDefSig_1067; // Type info for method return and params
    struct Blob_MethodDefSig_1074 MethodDefSig_1074; // Type info for method return and params
    struct Blob_MethodDefSig_1082 MethodDefSig_1082; // Type info for method return and params
    struct Blob_MethodDefSig_1088 MethodDefSig_1088; // Type info for method return and params
    struct Blob_MethodDefSig_1100 MethodDefSig_1100; // Type info for method return and params
    struct Blob_MethodDefSig_1108 MethodDefSig_1108; // Type info for method return and params
    struct Blob_MethodDefSig_1114 MethodDefSig_1114; // Type info for method return and params
    struct Blob_MethodRefSig_1121 MethodRefSig_1121; // Type info for imported method return and params
    struct Blob_MethodDefSig_1126 MethodDefSig_1126; // Type info for method return and params
    struct Blob_MethodRefSig_1132 MethodRefSig_1132; // Type info for imported method return and params
    struct Blob_MethodDefSig_1138 MethodDefSig_1138; // Type info for method return and params
    struct Blob_ConstantSig_1149 ConstantSig_1149; // Data stored in a constant
    struct Blob_MethodRefSig_1151 MethodRefSig_1151; // Type info for imported method return and params
    struct Blob_MethodDefSig_1156 MethodDefSig_1156; // Type info for method return and params
    struct Blob_MethodDefSig_1162 MethodDefSig_1162; // Type info for method return and params
    struct Blob_FieldSig_1168 FieldSig_1168; // Type information for Field
    struct Blob_LocalVarSig_1176 LocalVarSig_1176; // Contains signature for function locals
    struct Blob_MethodRefSig_1180 MethodRefSig_1180; // Type info for imported method return and params
    struct Blob_MethodRefSig_1187 MethodRefSig_1187; // Type info for imported method return and params
    struct Blob_MethodRefSig_1193 MethodRefSig_1193; // Type info for imported method return and params
    struct Blob_TypeSpec_1197 TypeSpec_1197; // Describes a type.
    struct Blob_MethodRefSig_1205 MethodRefSig_1205; // Type info for imported method return and params
    struct Blob_TypeSpec_1211 TypeSpec_1211; // Describes a type.
    struct Blob_MethodSpecSig_1218 MethodSpecSig_1218; // Specifies a generic method with GenArgCount types
    struct Blob_MethodRefSig_1222 MethodRefSig_1222; // Type info for imported method return and params
    struct Blob_LocalVarSig_1235 LocalVarSig_1235; // Contains signature for function locals
    struct Blob_MethodRefSig_1250 MethodRefSig_1250; // Type info for imported method return and params
    struct Blob_MethodRefSig_1259 MethodRefSig_1259; // Type info for imported method return and params
    struct Blob_LocalVarSig_1264 LocalVarSig_1264; // Contains signature for function locals
    struct Blob_FieldSig_1277 FieldSig_1277; // Type information for Field
    struct Blob_FieldSig_1282 FieldSig_1282; // Type information for Field
    struct Blob_FieldSig_1287 FieldSig_1287; // Type information for Field
    struct Blob_MethodDefSig_1291 MethodDefSig_1291; // Type info for method return and params
    struct Blob_LocalVarSig_1297 LocalVarSig_1297; // Contains signature for function locals
    struct Blob_MethodRefSig_1304 MethodRefSig_1304; // Type info for imported method return and params
    struct Blob_LocalVarSig_1312 LocalVarSig_1312; // Contains signature for function locals
    struct Blob_MethodRefSig_1316 MethodRefSig_1316; // Type info for imported method return and params
    struct Blob_MethodRefSig_1322 MethodRefSig_1322; // Type info for imported method return and params
    struct Blob_MethodRefSig_1328 MethodRefSig_1328; // Type info for imported method return and params
    struct Blob_MethodRefSig_1340 MethodRefSig_1340; // Type info for imported method return and params
    struct Blob_MethodRefSig_1347 MethodRefSig_1347; // Type info for imported method return and params
    struct Blob_MethodRefSig_1353 MethodRefSig_1353; // Type info for imported method return and params
    struct Blob_MethodRefSig_1359 MethodRefSig_1359; // Type info for imported method return and params
    struct Blob_MethodRefSig_1367 MethodRefSig_1367; // Type info for imported method return and params
    struct Blob_LocalVarSig_1373 LocalVarSig_1373; // Contains signature for function locals
    struct Blob_TypeSpec_1387 TypeSpec_1387; // Describes a type.
    struct Blob_TypeSpec_1393 TypeSpec_1393; // Describes a type.
    struct Blob_TypeSpec_1399 TypeSpec_1399; // Describes a type.
    struct Blob_LocalVarSig_1406 LocalVarSig_1406; // Contains signature for function locals
    struct Blob_MethodRefSig_1412 MethodRefSig_1412; // Type info for imported method return and params
    struct Blob_MethodRefSig_1417 MethodRefSig_1417; // Type info for imported method return and params
    struct Blob_MethodRefSig_1422 MethodRefSig_1422; // Type info for imported method return and params
    struct Blob_MethodRefSig_1429 MethodRefSig_1429; // Type info for imported method return and params
    struct Blob_LocalVarSig_1435 LocalVarSig_1435; // Contains signature for function locals
    struct Blob_MethodRefSig_1441 MethodRefSig_1441; // Type info for imported method return and params
    struct Blob_LocalVarSig_1449 LocalVarSig_1449; // Contains signature for function locals
    struct Blob_MethodRefSig_1454 MethodRefSig_1454; // Type info for imported method return and params
    struct Blob_MethodRefSig_1460 MethodRefSig_1460; // Type info for imported method return and params
    struct Blob_LocalVarSig_1466 LocalVarSig_1466; // Contains signature for function locals
    struct Blob_MethodRefSig_1476 MethodRefSig_1476; // Type info for imported method return and params
    struct Blob_MethodRefSig_1482 MethodRefSig_1482; // Type info for imported method return and params
    struct Blob_FieldSig_1489 FieldSig_1489; // Type information for Field
    struct Blob_MethodRefSig_1492 MethodRefSig_1492; // Type info for imported method return and params
    struct Blob_MethodRefSig_1498 MethodRefSig_1498; // Type info for imported method return and params
    struct Blob_MethodRefSig_1508 MethodRefSig_1508; // Type info for imported method return and params
    struct Blob_TypeSpec_1519 TypeSpec_1519; // Describes a type.
    struct Blob_MethodRefSig_1528 MethodRefSig_1528; // Type info for imported method return and params
    struct Blob_TypeSpec_1538 TypeSpec_1538; // Describes a type.
    struct Blob_MethodRefSig_1547 MethodRefSig_1547; // Type info for imported method return and params
    struct Blob_MethodRefSig_1552 MethodRefSig_1552; // Type info for imported method return and params
    struct Blob_MethodRefSig_1558 MethodRefSig_1558; // Type info for imported method return and params
    struct Blob_MethodRefSig_1562 MethodRefSig_1562; // Type info for imported method return and params
    struct Blob_MethodRefSig_1567 MethodRefSig_1567; // Type info for imported method return and params
    struct Blob_MethodRefSig_1572 MethodRefSig_1572; // Type info for imported method return and params
    struct Blob_MethodRefSig_1580 MethodRefSig_1580; // Type info for imported method return and params
    struct Blob_MethodRefSig_1586 MethodRefSig_1586; // Type info for imported method return and params
    struct Blob_MethodRefSig_1592 MethodRefSig_1592; // Type info for imported method return and params
    struct Blob_LocalVarSig_1598 LocalVarSig_1598; // Contains signature for function locals
    struct Blob_LocalVarSig_1626 LocalVarSig_1626; // Contains signature for function locals
    struct Blob_MethodRefSig_1636 MethodRefSig_1636; // Type info for imported method return and params
    struct Blob_MethodRefSig_1642 MethodRefSig_1642; // Type info for imported method return and params
    struct Blob_MethodRefSig_1651 MethodRefSig_1651; // Type info for imported method return and params
    struct Blob_MethodRefSig_1658 MethodRefSig_1658; // Type info for imported method return and params
    struct Blob_LocalVarSig_1666 LocalVarSig_1666; // Contains signature for function locals
    struct Blob_FieldSig_1679 FieldSig_1679; // Type information for Field
    struct Blob_MethodRefSig_1700 MethodRefSig_1700; // Type info for imported method return and params
    struct Blob_MethodRefSig_1707 MethodRefSig_1707; // Type info for imported method return and params
    struct Blob_MethodRefSig_1714 MethodRefSig_1714; // Type info for imported method return and params
    struct Blob_MethodRefSig_1723 MethodRefSig_1723; // Type info for imported method return and params
    struct Blob_MethodRefSig_1733 MethodRefSig_1733; // Type info for imported method return and params
    struct Blob_TypeSpec_1762 TypeSpec_1762; // Describes a type.
    struct Blob_MethodRefSig_1782 MethodRefSig_1782; // Type info for imported method return and params
    struct Blob_FieldSig_1795 FieldSig_1795; // Type information for Field
    struct Blob_TypeSpec_1799 TypeSpec_1799; // Describes a type.
    struct Blob_MethodRefSig_1814 MethodRefSig_1814; // Type info for imported method return and params
    struct Blob_LocalVarSig_1828 LocalVarSig_1828; // Contains signature for function locals
    struct Blob_FieldSig_1839 FieldSig_1839; // Type information for Field
    struct Blob_FieldSig_1857 FieldSig_1857; // Type information for Field
    struct Blob_TypeSpec_1872 TypeSpec_1872; // Describes a type.
    struct Blob_TypeSpec_1889 TypeSpec_1889; // Describes a type.
    struct Blob_MethodRefSig_1901 MethodRefSig_1901; // Type info for imported method return and params
    struct Blob_MethodRefSig_1912 MethodRefSig_1912; // Type info for imported method return and params
    struct Blob_TypeSpec_1933 TypeSpec_1933; // Describes a type.
    struct Blob_TypeSpec_1947 TypeSpec_1947; // Describes a type.
    struct Blob_MethodRefSig_1956 MethodRefSig_1956; // Type info for imported method return and params
    struct Blob_LocalVarSig_1964 LocalVarSig_1964; // Contains signature for function locals
    struct Blob_LocalVarSig_1972 LocalVarSig_1972; // Contains signature for function locals
    struct Blob_MethodRefSig_1976 MethodRefSig_1976; // Type info for imported method return and params
    struct Blob_LocalVarSig_1990 LocalVarSig_1990; // Contains signature for function locals
    struct Blob_MethodRefSig_1998 MethodRefSig_1998; // Type info for imported method return and params
    struct Blob_MethodRefSig_2004 MethodRefSig_2004; // Type info for imported method return and params
    struct Blob_FieldSig_2016 FieldSig_2016; // Type information for Field
    struct Blob_FieldSig_2024 FieldSig_2024; // Type information for Field
    struct Blob_FieldSig_2028 FieldSig_2028; // Type information for Field
    struct Blob_FieldSig_2032 FieldSig_2032; // Type information for Field
    struct Blob_FieldSig_2036 FieldSig_2036; // Type information for Field
    struct Blob_FieldSig_2040 FieldSig_2040; // Type information for Field
    struct Blob_MethodDefSig_2044 MethodDefSig_2044; // Type info for method return and params
    struct Blob_TypeSpec_2050 TypeSpec_2050; // Describes a type.
    struct Blob_MethodRefSig_2058 MethodRefSig_2058; // Type info for imported method return and params
    struct Blob_MethodSpecSig_2077 MethodSpecSig_2077; // Specifies a generic method with GenArgCount types
    struct Blob_LocalVarSig_2082 LocalVarSig_2082; // Contains signature for function locals
    struct Blob_MethodRefSig_2088 MethodRefSig_2088; // Type info for imported method return and params
    struct Blob_MethodRefSig_2094 MethodRefSig_2094; // Type info for imported method return and params
    struct Blob_TypeSpec_2101 TypeSpec_2101; // Describes a type.
    struct Blob_MethodRefSig_2107 MethodRefSig_2107; // Type info for imported method return and params
    struct Blob_LocalVarSig_2113 LocalVarSig_2113; // Contains signature for function locals
    struct Blob_MethodRefSig_2139 MethodRefSig_2139; // Type info for imported method return and params
    struct Blob_MethodRefSig_2145 MethodRefSig_2145; // Type info for imported method return and params
    struct Blob_MethodSpecSig_2164 MethodSpecSig_2164; // Specifies a generic method with GenArgCount types
    struct Blob_LocalVarSig_2168 LocalVarSig_2168; // Contains signature for function locals
    struct Blob_FieldSig_2180 FieldSig_2180; // Type information for Field
    struct Blob_FieldSig_2187 FieldSig_2187; // Type information for Field
    struct Blob_MethodRefSig_2191 MethodRefSig_2191; // Type info for imported method return and params
    struct Blob_MethodRefSig_2197 MethodRefSig_2197; // Type info for imported method return and params
    struct Blob_MethodRefSig_2208 MethodRefSig_2208; // Type info for imported method return and params
    struct Blob_MethodRefSig_2213 MethodRefSig_2213; // Type info for imported method return and params
    struct Blob_TypeSpec_2224 TypeSpec_2224; // Describes a type.
    struct Blob_MethodRefSig_2230 MethodRefSig_2230; // Type info for imported method return and params
    struct Blob_LocalVarSig_2238 LocalVarSig_2238; // Contains signature for function locals
    struct Blob_MethodRefSig_2261 MethodRefSig_2261; // Type info for imported method return and params
    struct Blob_LocalVarSig_2266 LocalVarSig_2266; // Contains signature for function locals
    struct Blob_MethodRefSig_2280 MethodRefSig_2280; // Type info for imported method return and params
    struct Blob_MethodRefSig_2287 MethodRefSig_2287; // Type info for imported method return and params
    struct Blob_LocalVarSig_2295 LocalVarSig_2295; // Contains signature for function locals
    struct Blob_MethodRefSig_2302 MethodRefSig_2302; // Type info for imported method return and params
    struct Blob_MethodRefSig_2310 MethodRefSig_2310; // Type info for imported method return and params
    struct Blob_LocalVarSig_2318 LocalVarSig_2318; // Contains signature for function locals
    struct Blob_MethodRefSig_2325 MethodRefSig_2325; // Type info for imported method return and params
    struct Blob_MethodRefSig_2331 MethodRefSig_2331; // Type info for imported method return and params
    struct Blob_MethodRefSig_2338 MethodRefSig_2338; // Type info for imported method return and params
    struct Blob_LocalVarSig_2344 LocalVarSig_2344; // Contains signature for function locals
    struct Blob_MethodRefSig_2354 MethodRefSig_2354; // Type info for imported method return and params
    struct Blob_MethodRefSig_2360 MethodRefSig_2360; // Type info for imported method return and params
    struct Blob_MethodRefSig_2366 MethodRefSig_2366; // Type info for imported method return and params
    struct Blob_LocalVarSig_2372 LocalVarSig_2372; // Contains signature for function locals
    struct Blob_FieldSig_2382 FieldSig_2382; // Type information for Field
    struct Blob_LocalVarSig_2386 LocalVarSig_2386; // Contains signature for function locals
    struct Blob_MethodRefSig_2392 MethodRefSig_2392; // Type info for imported method return and params
    struct Blob_MethodRefSig_2398 MethodRefSig_2398; // Type info for imported method return and params
    struct Blob_MethodSpecSig_2405 MethodSpecSig_2405; // Specifies a generic method with GenArgCount types
    struct Blob_MethodRefSig_2410 MethodRefSig_2410; // Type info for imported method return and params
    struct Blob_MethodRefSig_2417 MethodRefSig_2417; // Type info for imported method return and params
    struct Blob_MethodSpecSig_2426 MethodSpecSig_2426; // Specifies a generic method with GenArgCount types
    struct Blob_MethodRefSig_2431 MethodRefSig_2431; // Type info for imported method return and params
    struct Blob_TypeSpec_2437 TypeSpec_2437; // Describes a type.
    struct Blob_MethodRefSig_2444 MethodRefSig_2444; // Type info for imported method return and params
    struct Blob_MethodRefSig_2455 MethodRefSig_2455; // Type info for imported method return and params
    struct Blob_TypeSpec_2461 TypeSpec_2461; // Describes a type.
    struct Blob_MethodSpecSig_2468 MethodSpecSig_2468; // Specifies a generic method with GenArgCount types
    struct Blob_LocalVarSig_2472 LocalVarSig_2472; // Contains signature for function locals
    struct Blob_FieldSig_2499 FieldSig_2499; // Type information for Field
    struct Blob_MethodRefSig_2507 MethodRefSig_2507; // Type info for imported method return and params
    struct Blob_MethodRefSig_2516 MethodRefSig_2516; // Type info for imported method return and params
    struct Blob_MethodRefSig_2523 MethodRefSig_2523; // Type info for imported method return and params
    struct Blob_LocalVarSig_2537 LocalVarSig_2537; // Contains signature for function locals
    struct Blob_LocalVarSig_2544 LocalVarSig_2544; // Contains signature for function locals
    struct Blob_MethodRefSig_2556 MethodRefSig_2556; // Type info for imported method return and params
    struct Blob_LocalVarSig_2564 LocalVarSig_2564; // Contains signature for function locals
    struct Blob_MethodRefSig_2574 MethodRefSig_2574; // Type info for imported method return and params
    struct Blob_LocalVarSig_2581 LocalVarSig_2581; // Contains signature for function locals
    struct Blob_MethodRefSig_2588 MethodRefSig_2588; // Type info for imported method return and params
    struct Blob_LocalVarSig_2596 LocalVarSig_2596; // Contains signature for function locals
    struct Blob_LocalVarSig_2603 LocalVarSig_2603; // Contains signature for function locals
    struct Blob_LocalVarSig_2607 LocalVarSig_2607; // Contains signature for function locals
    struct Blob_LocalVarSig_2613 LocalVarSig_2613; // Contains signature for function locals
    struct Blob_MethodRefSig_2618 MethodRefSig_2618; // Type info for imported method return and params
    struct Blob_MethodRefSig_2624 MethodRefSig_2624; // Type info for imported method return and params
    struct Blob_MethodRefSig_2631 MethodRefSig_2631; // Type info for imported method return and params
    struct Blob_LocalVarSig_2637 LocalVarSig_2637; // Contains signature for function locals
    struct Blob_LocalVarSig_2650 LocalVarSig_2650; // Contains signature for function locals
    struct Blob_MethodRefSig_2656 MethodRefSig_2656; // Type info for imported method return and params
    struct Blob_MethodRefSig_2662 MethodRefSig_2662; // Type info for imported method return and params
    struct Blob_MethodRefSig_2673 MethodRefSig_2673; // Type info for imported method return and params
    struct Blob_MethodRefSig_2679 MethodRefSig_2679; // Type info for imported method return and params
    struct Blob_LocalVarSig_2692 LocalVarSig_2692; // Contains signature for function locals
    struct Blob_MethodRefSig_2707 MethodRefSig_2707; // Type info for imported method return and params
    struct Blob_MethodRefSig_2715 MethodRefSig_2715; // Type info for imported method return and params
    struct Blob_MethodRefSig_2722 MethodRefSig_2722; // Type info for imported method return and params
    struct Blob_FieldSig_2729 FieldSig_2729; // Type information for Field
    struct Blob_MethodRefSig_2732 MethodRefSig_2732; // Type info for imported method return and params
    struct Blob_MethodRefSig_2739 MethodRefSig_2739; // Type info for imported method return and params
    struct Blob_MethodRefSig_2743 MethodRefSig_2743; // Type info for imported method return and params
    struct Blob_MethodRefSig_2749 MethodRefSig_2749; // Type info for imported method return and params
    struct Blob_MethodRefSig_2756 MethodRefSig_2756; // Type info for imported method return and params
    struct Blob_MethodRefSig_2763 MethodRefSig_2763; // Type info for imported method return and params
    struct Blob_MethodRefSig_2769 MethodRefSig_2769; // Type info for imported method return and params
    struct Blob_MethodRefSig_2776 MethodRefSig_2776; // Type info for imported method return and params
    struct Blob_MethodRefSig_2783 MethodRefSig_2783; // Type info for imported method return and params
    struct Blob_MethodRefSig_2790 MethodRefSig_2790; // Type info for imported method return and params
    struct Blob_MethodRefSig_2798 MethodRefSig_2798; // Type info for imported method return and params
    struct Blob_MethodRefSig_2804 MethodRefSig_2804; // Type info for imported method return and params
    struct Blob_MethodRefSig_2810 MethodRefSig_2810; // Type info for imported method return and params
    struct Blob_MethodRefSig_2817 MethodRefSig_2817; // Type info for imported method return and params
    struct Blob_MethodRefSig_2823 MethodRefSig_2823; // Type info for imported method return and params
    struct Blob_LocalVarSig_2830 LocalVarSig_2830; // Contains signature for function locals
    struct Blob_LocalVarSig_2865 LocalVarSig_2865; // Contains signature for function locals
    struct Blob_MethodRefSig_2873 MethodRefSig_2873; // Type info for imported method return and params
    struct Blob_MethodRefSig_2877 MethodRefSig_2877; // Type info for imported method return and params
    struct Blob_LocalVarSig_2881 LocalVarSig_2881; // Contains signature for function locals
    struct Blob_MethodRefSig_2888 MethodRefSig_2888; // Type info for imported method return and params
    struct Blob_MethodRefSig_2893 MethodRefSig_2893; // Type info for imported method return and params
    struct Blob_MethodRefSig_2898 MethodRefSig_2898; // Type info for imported method return and params
    struct Blob_MethodRefSig_2903 MethodRefSig_2903; // Type info for imported method return and params
    struct Blob_LocalVarSig_2910 LocalVarSig_2910; // Contains signature for function locals
    struct Blob_LocalVarSig_2923 LocalVarSig_2923; // Contains signature for function locals
    struct Blob_LocalVarSig_2928 LocalVarSig_2928; // Contains signature for function locals
    struct Blob_LocalVarSig_2933 LocalVarSig_2933; // Contains signature for function locals
    struct Blob_MethodRefSig_2939 MethodRefSig_2939; // Type info for imported method return and params
    struct Blob_LocalVarSig_2945 LocalVarSig_2945; // Contains signature for function locals
    struct Blob_LocalVarSig_2951 LocalVarSig_2951; // Contains signature for function locals
    struct Blob_LocalVarSig_2957 LocalVarSig_2957; // Contains signature for function locals
    struct Blob_MethodRefSig_2963 MethodRefSig_2963; // Type info for imported method return and params
    struct Blob_MethodRefSig_2969 MethodRefSig_2969; // Type info for imported method return and params
    struct Blob_MethodRefSig_2974 MethodRefSig_2974; // Type info for imported method return and params
    struct Blob_MethodRefSig_2983 MethodRefSig_2983; // Type info for imported method return and params
    struct Blob_LocalVarSig_2990 LocalVarSig_2990; // Contains signature for function locals
    struct Blob_MethodRefSig_3002 MethodRefSig_3002; // Type info for imported method return and params
    struct Blob_LocalVarSig_3017 LocalVarSig_3017; // Contains signature for function locals
    struct Blob_MethodRefSig_3025 MethodRefSig_3025; // Type info for imported method return and params
    struct Blob_MethodRefSig_3031 MethodRefSig_3031; // Type info for imported method return and params
    struct Blob_MethodRefSig_3038 MethodRefSig_3038; // Type info for imported method return and params
    struct Blob_MethodRefSig_3045 MethodRefSig_3045; // Type info for imported method return and params
    struct Blob_MethodRefSig_3051 MethodRefSig_3051; // Type info for imported method return and params
    struct Blob_MethodRefSig_3061 MethodRefSig_3061; // Type info for imported method return and params
    struct Blob_MethodRefSig_3071 MethodRefSig_3071; // Type info for imported method return and params
    struct Blob_MethodRefSig_3079 MethodRefSig_3079; // Type info for imported method return and params
    struct Blob_MethodRefSig_3093 MethodRefSig_3093; // Type info for imported method return and params
    struct Blob_MethodRefSig_3100 MethodRefSig_3100; // Type info for imported method return and params
    struct Blob_MethodRefSig_3106 MethodRefSig_3106; // Type info for imported method return and params
    struct Blob_MethodRefSig_3113 MethodRefSig_3113; // Type info for imported method return and params
    struct Blob_MethodRefSig_3123 MethodRefSig_3123; // Type info for imported method return and params
    struct Blob_MethodRefSig_3141 MethodRefSig_3141; // Type info for imported method return and params
    struct Blob_LocalVarSig_3152 LocalVarSig_3152; // Contains signature for function locals
    struct Blob_MethodRefSig_3197 MethodRefSig_3197; // Type info for imported method return and params
    struct Blob_MethodRefSig_3203 MethodRefSig_3203; // Type info for imported method return and params
    struct Blob_FieldSig_3222 FieldSig_3222; // Type information for Field
    struct Blob_FieldSig_3232 FieldSig_3232; // Type information for Field
    struct Blob_FieldSig_3241 FieldSig_3241; // Type information for Field
    struct Blob_FieldSig_3250 FieldSig_3250; // Type information for Field
    struct Blob_FieldSig_3255 FieldSig_3255; // Type information for Field
    struct Blob_TypeSpec_3260 TypeSpec_3260; // Describes a type.
    struct Blob_TypeSpec_3268 TypeSpec_3268; // Describes a type.
    struct Blob_TypeSpec_3276 TypeSpec_3276; // Describes a type.
    struct Blob_TypeSpec_3284 TypeSpec_3284; // Describes a type.
    struct Blob_MethodRefSig_3293 MethodRefSig_3293; // Type info for imported method return and params
    struct Blob_MethodRefSig_3300 MethodRefSig_3300; // Type info for imported method return and params
    struct Blob_LocalVarSig_3308 LocalVarSig_3308; // Contains signature for function locals
    struct Blob_TypeSpec_3313 TypeSpec_3313; // Describes a type.
    struct Blob_TypeSpec_3321 TypeSpec_3321; // Describes a type.
    struct Blob_TypeSpec_3329 TypeSpec_3329; // Describes a type.
    struct Blob_TypeSpec_3337 TypeSpec_3337; // Describes a type.
    struct Blob_MethodRefSig_3340 MethodRefSig_3340; // Type info for imported method return and params
    struct Blob_MethodRefSig_3347 MethodRefSig_3347; // Type info for imported method return and params
    struct Blob_MethodRefSig_3354 MethodRefSig_3354; // Type info for imported method return and params
    struct Blob_LocalVarSig_3360 LocalVarSig_3360; // Contains signature for function locals
    struct Blob_LocalVarSig_3387 LocalVarSig_3387; // Contains signature for function locals
    struct Blob_MethodRefSig_3396 MethodRefSig_3396; // Type info for imported method return and params
    struct Blob_MethodRefSig_3404 MethodRefSig_3404; // Type info for imported method return and params
    struct Blob_MethodRefSig_3409 MethodRefSig_3409; // Type info for imported method return and params
    struct Blob_MethodRefSig_3416 MethodRefSig_3416; // Type info for imported method return and params
    struct Blob_MethodRefSig_3425 MethodRefSig_3425; // Type info for imported method return and params
    struct Blob_MethodRefSig_3431 MethodRefSig_3431; // Type info for imported method return and params
    struct Blob_MethodRefSig_3438 MethodRefSig_3438; // Type info for imported method return and params
    struct Blob_LocalVarSig_3449 LocalVarSig_3449; // Contains signature for function locals
    struct Blob_MethodRefSig_3465 MethodRefSig_3465; // Type info for imported method return and params
    struct Blob_MethodRefSig_3471 MethodRefSig_3471; // Type info for imported method return and params
    struct Blob_LocalVarSig_3478 LocalVarSig_3478; // Contains signature for function locals
    struct Blob_FieldSig_3483 FieldSig_3483; // Type information for Field
    struct Blob_MethodRefSig_3487 MethodRefSig_3487; // Type info for imported method return and params
    struct Blob_MethodRefSig_3492 MethodRefSig_3492; // Type info for imported method return and params
    struct Blob_MethodRefSig_3497 MethodRefSig_3497; // Type info for imported method return and params
    struct Blob_MethodRefSig_3505 MethodRefSig_3505; // Type info for imported method return and params
    struct Blob_MethodRefSig_3513 MethodRefSig_3513; // Type info for imported method return and params
    struct Blob_MethodRefSig_3531 MethodRefSig_3531; // Type info for imported method return and params
    struct Blob_MethodRefSig_3541 MethodRefSig_3541; // Type info for imported method return and params
    struct Blob_LocalVarSig_3551 LocalVarSig_3551; // Contains signature for function locals
    struct Blob_MethodRefSig_3581 MethodRefSig_3581; // Type info for imported method return and params
    struct Blob_LocalVarSig_3591 LocalVarSig_3591; // Contains signature for function locals
    struct Blob_LocalVarSig_3601 LocalVarSig_3601; // Contains signature for function locals
    struct Blob_LocalVarSig_3610 LocalVarSig_3610; // Contains signature for function locals
    struct Blob_MethodRefSig_3614 MethodRefSig_3614; // Type info for imported method return and params
    struct Blob_LocalVarSig_3620 LocalVarSig_3620; // Contains signature for function locals
    struct Blob_FieldSig_3641 FieldSig_3641; // Type information for Field
    struct Blob_MethodRefSig_3646 MethodRefSig_3646; // Type info for imported method return and params
    struct Blob_MethodRefSig_3654 MethodRefSig_3654; // Type info for imported method return and params
    struct Blob_MethodRefSig_3660 MethodRefSig_3660; // Type info for imported method return and params
    struct Blob_MethodRefSig_3667 MethodRefSig_3667; // Type info for imported method return and params
    struct Blob_MethodRefSig_3673 MethodRefSig_3673; // Type info for imported method return and params
    struct Blob_TypeSpec_3680 TypeSpec_3680; // Describes a type.
    struct Blob_MethodRefSig_3686 MethodRefSig_3686; // Type info for imported method return and params
    struct Blob_MethodRefSig_3696 MethodRefSig_3696; // Type info for imported method return and params
    struct Blob_MethodRefSig_3702 MethodRefSig_3702; // Type info for imported method return and params
    struct Blob_TypeSpec_3708 TypeSpec_3708; // Describes a type.
    struct Blob_MethodRefSig_3716 MethodRefSig_3716; // Type info for imported method return and params
    struct Blob_LocalVarSig_3725 LocalVarSig_3725; // Contains signature for function locals
    struct Blob_LocalVarSig_3767 LocalVarSig_3767; // Contains signature for function locals
    struct Blob_MethodRefSig_3774 MethodRefSig_3774; // Type info for imported method return and params
    struct Blob_MethodRefSig_3779 MethodRefSig_3779; // Type info for imported method return and params
    struct Blob_MethodRefSig_3788 MethodRefSig_3788; // Type info for imported method return and params
    struct Blob_MethodRefSig_3796 MethodRefSig_3796; // Type info for imported method return and params
    struct Blob_MethodSpecSig_3804 MethodSpecSig_3804; // Specifies a generic method with GenArgCount types
    struct Blob_TypeSpec_3814 TypeSpec_3814; // Describes a type.
    struct Blob_LocalVarSig_3822 LocalVarSig_3822; // Contains signature for function locals
    struct Blob_MethodRefSig_3866 MethodRefSig_3866; // Type info for imported method return and params
    struct Blob_MethodRefSig_3871 MethodRefSig_3871; // Type info for imported method return and params
    struct Blob_MethodRefSig_3882 MethodRefSig_3882; // Type info for imported method return and params
    struct Blob_MethodRefSig_3888 MethodRefSig_3888; // Type info for imported method return and params
    struct Blob_LocalVarSig_3895 LocalVarSig_3895; // Contains signature for function locals
    struct Blob_MethodRefSig_3911 MethodRefSig_3911; // Type info for imported method return and params
    struct Blob_MethodRefSig_3916 MethodRefSig_3916; // Type info for imported method return and params
    struct Blob_LocalVarSig_3922 LocalVarSig_3922; // Contains signature for function locals
    struct Blob_LocalVarSig_3949 LocalVarSig_3949; // Contains signature for function locals
    struct Blob_LocalVarSig_3959 LocalVarSig_3959; // Contains signature for function locals
    struct Blob_MethodRefSig_3972 MethodRefSig_3972; // Type info for imported method return and params
    struct Blob_MethodRefSig_3980 MethodRefSig_3980; // Type info for imported method return and params
    struct Blob_MethodRefSig_3986 MethodRefSig_3986; // Type info for imported method return and params
    struct Blob_LocalVarSig_3995 LocalVarSig_3995; // Contains signature for function locals
    struct Blob_MethodRefSig_4015 MethodRefSig_4015; // Type info for imported method return and params
    struct Blob_MethodRefSig_4020 MethodRefSig_4020; // Type info for imported method return and params
    struct Blob_MethodRefSig_4025 MethodRefSig_4025; // Type info for imported method return and params
    struct Blob_LocalVarSig_4032 LocalVarSig_4032; // Contains signature for function locals
    struct Blob_MethodRefSig_4044 MethodRefSig_4044; // Type info for imported method return and params
    struct Blob_LocalVarSig_4050 LocalVarSig_4050; // Contains signature for function locals
    struct Blob_MethodRefSig_4061 MethodRefSig_4061; // Type info for imported method return and params
    struct Blob_LocalVarSig_4067 LocalVarSig_4067; // Contains signature for function locals
    struct Blob_FieldSig_4073 FieldSig_4073; // Type information for Field
    struct Blob_LocalVarSig_4078 LocalVarSig_4078; // Contains signature for function locals
    struct Blob_CustomAttrib_4094 CustomAttrib_4094; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4106 CustomAttrib_4106; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4130 CustomAttrib_4130; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4191 CustomAttrib_4191; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4208 CustomAttrib_4208; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4223 CustomAttrib_4223; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
    struct Blob_CustomAttrib_4232 CustomAttrib_4232; // A CustomAttrib blob stores values of fixed or named parameters supplied when instantiating a custom attribute
};

typedef struct MethodDefHdr_Fat MethodDefHdr_Fat, *PMethodDefHdr_Fat;

struct MethodDefHdr_Fat {
    word Size+Flags; // L.S. Bits 0:3 Size of hdr in bytes, Bits 4:15 Flags
    word MaxStack; // Maximum number of items on the operand stack
    dword CodeSize; // Size of actual method body in bytes
    dword LocalVarSigTok; // Signature for the local variables of the method. 0 means no locals. References standalone signature in Metadata tables, which references #Blob heap.
};

typedef struct MethodDefHdr_Tiny MethodDefHdr_Tiny, *PMethodDefHdr_Tiny;

struct MethodDefHdr_Tiny {
    byte Size+Flags; // L.S. Bits 0:1 Flags, Bits 2:7 Size of method in Bytes
};



