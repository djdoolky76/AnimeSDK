#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BFLKIIHEDAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFLKIIHEDAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFLKIIHEDAF_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define BFLKIIHEDAF_NNBNNBELIAE_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define BFLKIIHEDAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFLKIIHEDAF_TypeDefinitionIndex = 9176;

struct alignas(4) BFLKIIHEDAF
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLKIIHEDAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFLKIIHEDAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BFLKIIHEDAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFLKIIHEDAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFLKIIHEDAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLKIIHEDAF_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 NNBNNBELIAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLKIIHEDAF_NNBNNBELIAE_OFFSET))(this);
	}
};
