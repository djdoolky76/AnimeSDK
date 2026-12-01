#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AKFGBLGBHEI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKFGBLGBHEI_CNCPOPLJCJG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AKFGBLGBHEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKFGBLGBHEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKFGBLGBHEI_ODDNGBJKKJN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AKFGBLGBHEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKFGBLGBHEI_TypeDefinitionIndex = 11073;

struct alignas(4) AKFGBLGBHEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFGBLGBHEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKFGBLGBHEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ODDNGBJKKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFGBLGBHEI_ODDNGBJKKJN_OFFSET))(this);
	}

	::System::Int32 CNCPOPLJCJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFGBLGBHEI_CNCPOPLJCJG_OFFSET))(this);
	}

	/*
	::AKFGBLGBHEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKFGBLGBHEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKFGBLGBHEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFGBLGBHEI_BHPEICEOEGE_OFFSET))(this);
	}
};
