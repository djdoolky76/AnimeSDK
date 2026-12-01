#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NDMAFKFPGOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E781610)
#define NDMAFKFPGOC_BMEDCDMDHDB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NDMAFKFPGOC_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define NDMAFKFPGOC_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define NDMAFKFPGOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NDMAFKFPGOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDMAFKFPGOC_HABANINCPBL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NDMAFKFPGOC_MANDJHLHJLK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NDMAFKFPGOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NDMAFKFPGOC_TypeDefinitionIndex = 15226;

struct alignas(4) NDMAFKFPGOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDMAFKFPGOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_DIGJNPILPGD_OFFSET))(this);
	}

	/*
	::NDMAFKFPGOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDMAFKFPGOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HABANINCPBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_HABANINCPBL_OFFSET))(this);
	}

	::System::Int32 BMEDCDMDHDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_BMEDCDMDHDB_OFFSET))(this);
	}

	::System::String* MANDJHLHJLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_MANDJHLHJLK_OFFSET))(this);
	}

	/*
	static ::NDMAFKFPGOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NDMAFKFPGOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single CIJBKNHNJBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMAFKFPGOC_CIJBKNHNJBN_OFFSET))(this);
	}
};
