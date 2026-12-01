#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GEHMKAJEPJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GEHMKAJEPJI_FJNFJNHLLAK_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define GEHMKAJEPJI_FLGLCKDGGBM_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define GEHMKAJEPJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEHMKAJEPJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GEHMKAJEPJI_TypeDefinitionIndex = 13882;

struct alignas(4) GEHMKAJEPJI
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHMKAJEPJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEHMKAJEPJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FJNFJNHLLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHMKAJEPJI_FJNFJNHLLAK_OFFSET))(this);
	}

	/*
	::GEHMKAJEPJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEHMKAJEPJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEHMKAJEPJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FLGLCKDGGBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHMKAJEPJI_FLGLCKDGGBM_OFFSET))(this);
	}
};
