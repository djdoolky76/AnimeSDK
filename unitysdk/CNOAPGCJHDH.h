#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CNOAPGCJHDH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNOAPGCJHDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNOAPGCJHDH_GEIECDJHDDD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CNOAPGCJHDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNOAPGCJHDH_GIKEMDEPHKO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CNOAPGCJHDH_GJANLDNMHIN_OFFSET UNITYSDK_OFFSET(0x79B270)
#define CNOAPGCJHDH_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CNOAPGCJHDH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNOAPGCJHDH_TypeDefinitionIndex = 18030;

struct alignas(4) CNOAPGCJHDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNOAPGCJHDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CNOAPGCJHDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNOAPGCJHDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GIKEMDEPHKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_GIKEMDEPHKO_OFFSET))(this);
	}

	::System::Int32 GEIECDJHDDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_GEIECDJHDDD_OFFSET))(this);
	}

	::System::Boolean GJANLDNMHIN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_GJANLDNMHIN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOAPGCJHDH_JNMNEFIEEOA_OFFSET))(this);
	}
};
