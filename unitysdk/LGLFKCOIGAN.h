#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LGLFKCOIGAN_DGDNNIDDILI_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define LGLFKCOIGAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGLFKCOIGAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGLFKCOIGAN_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define LGLFKCOIGAN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGLFKCOIGAN_TypeDefinitionIndex = 17901;

struct alignas(4) LGLFKCOIGAN
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFKCOIGAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGLFKCOIGAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFKCOIGAN_INFICKIJKJN_OFFSET))(this);
	}

	::System::Int32 DGDNNIDDILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFKCOIGAN_DGDNNIDDILI_OFFSET))(this);
	}

	/*
	::LGLFKCOIGAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGLFKCOIGAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGLFKCOIGAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
