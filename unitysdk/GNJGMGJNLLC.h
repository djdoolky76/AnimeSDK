#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GNJGMGJNLLC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GNJGMGJNLLC_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GNJGMGJNLLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GNJGMGJNLLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNJGMGJNLLC_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GNJGMGJNLLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNJGMGJNLLC_TypeDefinitionIndex = 15388;

struct alignas(4) GNJGMGJNLLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJGMGJNLLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNJGMGJNLLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJGMGJNLLC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJGMGJNLLC_LKPKJCJHEIL_OFFSET))(this);
	}

	/*
	::GNJGMGJNLLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNJGMGJNLLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNJGMGJNLLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJGMGJNLLC_CJCOONKABIP_OFFSET))(this);
	}
};
