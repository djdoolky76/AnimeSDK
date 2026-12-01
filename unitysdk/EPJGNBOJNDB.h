#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EPJGNBOJNDB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168B4C20)
#define EPJGNBOJNDB_CEHNKJDJLBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EPJGNBOJNDB_DKAAJABKBCI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EPJGNBOJNDB_FHLGPFBADAI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EPJGNBOJNDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EPJGNBOJNDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPJGNBOJNDB_GLGJHFGIOOL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EPJGNBOJNDB_JIMCGJNKGPN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EPJGNBOJNDB_NJFEOKLFFPE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EPJGNBOJNDB_PHBBPGPAHDN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EPJGNBOJNDB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EPJGNBOJNDB_TypeDefinitionIndex = 15809;

struct alignas(4) EPJGNBOJNDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPJGNBOJNDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DKAAJABKBCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_DKAAJABKBCI_OFFSET))(this);
	}

	/*
	::EPJGNBOJNDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPJGNBOJNDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEHNKJDJLBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_CEHNKJDJLBK_OFFSET))(this);
	}

	/*
	static ::EPJGNBOJNDB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EPJGNBOJNDB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NJFEOKLFFPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_NJFEOKLFFPE_OFFSET))(this);
	}

	::System::String* GLGJHFGIOOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_GLGJHFGIOOL_OFFSET))(this);
	}

	::System::String* FHLGPFBADAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_FHLGPFBADAI_OFFSET))(this);
	}

	::System::String* PHBBPGPAHDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_PHBBPGPAHDN_OFFSET))(this);
	}

	::System::String* JIMCGJNKGPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJGNBOJNDB_JIMCGJNKGPN_OFFSET))(this);
	}
};
