#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JGEOCMFMMMC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGEOCMFMMMC_DOLHIIAMONM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JGEOCMFMMMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGEOCMFMMMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGEOCMFMMMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGEOCMFMMMC_TypeDefinitionIndex = 15457;

struct alignas(4) JGEOCMFMMMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEOCMFMMMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGEOCMFMMMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DOLHIIAMONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEOCMFMMMC_DOLHIIAMONM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEOCMFMMMC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JGEOCMFMMMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGEOCMFMMMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGEOCMFMMMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
