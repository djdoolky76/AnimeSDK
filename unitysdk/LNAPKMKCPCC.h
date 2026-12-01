#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LNAPKMKCPCC_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x898C30)
#define LNAPKMKCPCC_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x898C00)
#define LNAPKMKCPCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LNAPKMKCPCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNAPKMKCPCC_PHKDIPCBBFL_OFFSET UNITYSDK_OFFSET(0x898C60)
#define LNAPKMKCPCC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LNAPKMKCPCC_TypeDefinitionIndex = 12990;

struct alignas(4) LNAPKMKCPCC
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPKMKCPCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNAPKMKCPCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single FBOPPBJHFMP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPKMKCPCC_FBOPPBJHFMP_OFFSET))(this);
	}

	/*
	::LNAPKMKCPCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNAPKMKCPCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNAPKMKCPCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single ABHDACHBDKF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPKMKCPCC_ABHDACHBDKF_OFFSET))(this);
	}

	::System::Single PHKDIPCBBFL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPKMKCPCC_PHKDIPCBBFL_OFFSET))(this);
	}
};
