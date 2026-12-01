#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GINEMJLMINF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GINEMJLMINF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GINEMJLMINF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GINEMJLMINF_IIDEFAGCOLC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GINEMJLMINF_KCDFFPHDFIK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GINEMJLMINF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GINEMJLMINF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GINEMJLMINF_TypeDefinitionIndex = 14896;

struct alignas(4) GINEMJLMINF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINEMJLMINF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GINEMJLMINF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GINEMJLMINF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GINEMJLMINF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GINEMJLMINF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINEMJLMINF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* IIDEFAGCOLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINEMJLMINF_IIDEFAGCOLC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINEMJLMINF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 KCDFFPHDFIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINEMJLMINF_KCDFFPHDFIK_OFFSET))(this);
	}
};
