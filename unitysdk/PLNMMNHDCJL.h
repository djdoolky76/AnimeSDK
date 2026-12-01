#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLNMMNHDCJL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLNMMNHDCJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLNMMNHDCJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLNMMNHDCJL_PPEFOIIEOAE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLNMMNHDCJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLNMMNHDCJL_TypeDefinitionIndex = 11792;

struct alignas(4) PLNMMNHDCJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMMNHDCJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLNMMNHDCJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PPEFOIIEOAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMMNHDCJL_PPEFOIIEOAE_OFFSET))(this);
	}

	/*
	::PLNMMNHDCJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLNMMNHDCJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLNMMNHDCJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMMNHDCJL_BHPEICEOEGE_OFFSET))(this);
	}
};
