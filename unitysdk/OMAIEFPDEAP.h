#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OMAIEFPDEAP_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define OMAIEFPDEAP_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define OMAIEFPDEAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OMAIEFPDEAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMAIEFPDEAP_OJIJEHHJPFG_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define OMAIEFPDEAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OMAIEFPDEAP_TypeDefinitionIndex = 15986;

struct alignas(4) OMAIEFPDEAP
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAIEFPDEAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMAIEFPDEAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FBOPPBJHFMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAIEFPDEAP_FBOPPBJHFMP_OFFSET))(this);
	}

	::System::Int32 ABHDACHBDKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAIEFPDEAP_ABHDACHBDKF_OFFSET))(this);
	}

	::System::Int32 OJIJEHHJPFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAIEFPDEAP_OJIJEHHJPFG_OFFSET))(this);
	}

	/*
	::OMAIEFPDEAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMAIEFPDEAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMAIEFPDEAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
