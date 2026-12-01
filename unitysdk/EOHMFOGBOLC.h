#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EOHMFOGBOLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOHMFOGBOLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOHMFOGBOLC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOHMFOGBOLC_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EOHMFOGBOLC_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EOHMFOGBOLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOHMFOGBOLC_TypeDefinitionIndex = 15683;

struct alignas(4) EOHMFOGBOLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHMFOGBOLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOHMFOGBOLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHMFOGBOLC_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHMFOGBOLC_PIOPLOCOANO_OFFSET))(this);
	}

	/*
	::EOHMFOGBOLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOHMFOGBOLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOHMFOGBOLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHMFOGBOLC_MOGHOMGBNFN_OFFSET))(this);
	}
};
