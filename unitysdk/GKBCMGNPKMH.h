#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GKBCMGNPKMH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKBCMGNPKMH_FFNKFDGKJPM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GKBCMGNPKMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKBCMGNPKMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKBCMGNPKMH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKBCMGNPKMH_TypeDefinitionIndex = 17481;

struct alignas(4) GKBCMGNPKMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBCMGNPKMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKBCMGNPKMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBCMGNPKMH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::GKBCMGNPKMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKBCMGNPKMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKBCMGNPKMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FFNKFDGKJPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBCMGNPKMH_FFNKFDGKJPM_OFFSET))(this);
	}
};
