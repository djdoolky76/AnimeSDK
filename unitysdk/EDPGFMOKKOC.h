#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EDPGFMOKKOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D0A620)
#define EDPGFMOKKOC_BEAJMMOCECG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EDPGFMOKKOC_BKOPJGKBEIP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EDPGFMOKKOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EDPGFMOKKOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDPGFMOKKOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EDPGFMOKKOC_TypeDefinitionIndex = 16226;

struct alignas(4) EDPGFMOKKOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPGFMOKKOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDPGFMOKKOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EDPGFMOKKOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDPGFMOKKOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDPGFMOKKOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BKOPJGKBEIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPGFMOKKOC_BKOPJGKBEIP_OFFSET))(this);
	}

	/*
	static ::EDPGFMOKKOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EDPGFMOKKOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EDPGFMOKKOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BEAJMMOCECG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPGFMOKKOC_BEAJMMOCECG_OFFSET))(this);
	}
};
