#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PPECIAAHFJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPECIAAHFJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPECIAAHFJG_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define PPECIAAHFJG_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define PPECIAAHFJG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPECIAAHFJG_TypeDefinitionIndex = 14206;

struct alignas(4) PPECIAAHFJG
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPECIAAHFJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPECIAAHFJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OMBJAEHMHNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPECIAAHFJG_OMBJAEHMHNG_OFFSET))(this);
	}

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPECIAAHFJG_JNMNEFIEEOA_OFFSET))(this);
	}

	/*
	::PPECIAAHFJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPECIAAHFJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPECIAAHFJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
