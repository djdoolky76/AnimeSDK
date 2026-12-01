#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GBHIDNHKHAE_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define GBHIDNHKHAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBHIDNHKHAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBHIDNHKHAE_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define GBHIDNHKHAE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBHIDNHKHAE_TypeDefinitionIndex = 9300;

struct alignas(4) GBHIDNHKHAE
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIDNHKHAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBHIDNHKHAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIDNHKHAE_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIDNHKHAE_DCPBKDONDPA_OFFSET))(this);
	}

	/*
	::GBHIDNHKHAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBHIDNHKHAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBHIDNHKHAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
