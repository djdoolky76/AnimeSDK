#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MACLKONGKEG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D7E6120)
#define MACLKONGKEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MACLKONGKEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MACLKONGKEG_LANBHMKNHKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MACLKONGKEG_LFDLGCGKMKN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MACLKONGKEG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MACLKONGKEG_TypeDefinitionIndex = 14612;

struct alignas(4) MACLKONGKEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLKONGKEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MACLKONGKEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MACLKONGKEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MACLKONGKEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MACLKONGKEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LFDLGCGKMKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLKONGKEG_LFDLGCGKMKN_OFFSET))(this);
	}

	/*
	static ::MACLKONGKEG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MACLKONGKEG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MACLKONGKEG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LANBHMKNHKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MACLKONGKEG_LANBHMKNHKK_OFFSET))(this);
	}
};
