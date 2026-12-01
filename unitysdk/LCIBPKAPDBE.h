#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LCIBPKAPDBE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define LCIBPKAPDBE_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define LCIBPKAPDBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LCIBPKAPDBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCIBPKAPDBE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCIBPKAPDBE_TypeDefinitionIndex = 9545;

struct alignas(4) LCIBPKAPDBE
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIBPKAPDBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCIBPKAPDBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIBPKAPDBE_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::LCIBPKAPDBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCIBPKAPDBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCIBPKAPDBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIBPKAPDBE_BHPEICEOEGE_OFFSET))(this);
	}
};
