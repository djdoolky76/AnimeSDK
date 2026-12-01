#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BLKPFIHDBPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLKPFIHDBPJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLKPFIHDBPJ_TypeDefinitionIndex = 11394;

struct alignas(4) BLKPFIHDBPJ
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKPFIHDBPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLKPFIHDBPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
};
