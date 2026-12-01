#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IJEPHPJAKMK_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IJEPHPJAKMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IJEPHPJAKMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJEPHPJAKMK_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IJEPHPJAKMK_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IJEPHPJAKMK_NLMFKJNBOBE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IJEPHPJAKMK_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IJEPHPJAKMK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IJEPHPJAKMK_TypeDefinitionIndex = 14589;

struct alignas(4) IJEPHPJAKMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJEPHPJAKMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::String* NMLPAGIAIMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_NMLPAGIAIMK_OFFSET))(this);
	}

	::System::Int32 NLMFKJNBOBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_NLMFKJNBOBE_OFFSET))(this);
	}

	/*
	::IJEPHPJAKMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJEPHPJAKMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJEPHPJAKMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
