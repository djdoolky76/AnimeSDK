#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CEJDDJGACKP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define CEJDDJGACKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CEJDDJGACKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEJDDJGACKP_MLFCFMKDBOO_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define CEJDDJGACKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CEJDDJGACKP_TypeDefinitionIndex = 16873;

struct alignas(4) CEJDDJGACKP
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJDDJGACKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEJDDJGACKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CEJDDJGACKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEJDDJGACKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEJDDJGACKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJDDJGACKP_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 MLFCFMKDBOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJDDJGACKP_MLFCFMKDBOO_OFFSET))(this);
	}
};
