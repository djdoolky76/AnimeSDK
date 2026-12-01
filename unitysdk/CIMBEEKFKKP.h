#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CIMBEEKFKKP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CIMBEEKFKKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIMBEEKFKKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIMBEEKFKKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIMBEEKFKKP_TypeDefinitionIndex = 15998;

struct alignas(4) CIMBEEKFKKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMBEEKFKKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIMBEEKFKKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CIMBEEKFKKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIMBEEKFKKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIMBEEKFKKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMBEEKFKKP_BHPEICEOEGE_OFFSET))(this);
	}
};
