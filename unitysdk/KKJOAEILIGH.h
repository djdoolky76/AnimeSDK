#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KKJOAEILIGH_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define KKJOAEILIGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKJOAEILIGH_FMKBDKOEICJ_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define KKJOAEILIGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKJOAEILIGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKJOAEILIGH_TypeDefinitionIndex = 17536;

struct alignas(4) KKJOAEILIGH
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJOAEILIGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKJOAEILIGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KKJOAEILIGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKJOAEILIGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKJOAEILIGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FMKBDKOEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJOAEILIGH_FMKBDKOEICJ_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJOAEILIGH_BFNCIKBAHGH_OFFSET))(this);
	}
};
