#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEFMPACDLKI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEFMPACDLKI_ENJJNNFAOFL_OFFSET UNITYSDK_OFFSET(0x79B560)
#define KEFMPACDLKI_FJLJAMHJFHL_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define KEFMPACDLKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEFMPACDLKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEFMPACDLKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEFMPACDLKI_TypeDefinitionIndex = 16263;

struct alignas(4) KEFMPACDLKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMPACDLKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEFMPACDLKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ENJJNNFAOFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMPACDLKI_ENJJNNFAOFL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMPACDLKI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean FJLJAMHJFHL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KEFMPACDLKI_FJLJAMHJFHL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KEFMPACDLKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEFMPACDLKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEFMPACDLKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
