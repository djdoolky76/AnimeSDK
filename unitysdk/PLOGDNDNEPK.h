#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLOGDNDNEPK_BCALCEDJNFJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define PLOGDNDNEPK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLOGDNDNEPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLOGDNDNEPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLOGDNDNEPK_JNHNDFAFHHB_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define PLOGDNDNEPK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLOGDNDNEPK_TypeDefinitionIndex = 16485;

struct alignas(4) PLOGDNDNEPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOGDNDNEPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLOGDNDNEPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PLOGDNDNEPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLOGDNDNEPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLOGDNDNEPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BCALCEDJNFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PLOGDNDNEPK_BCALCEDJNFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOGDNDNEPK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JNHNDFAFHHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOGDNDNEPK_JNHNDFAFHHB_OFFSET))(this);
	}
};
