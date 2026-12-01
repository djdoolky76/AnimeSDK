#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DHAGNGFIKPE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHAGNGFIKPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHAGNGFIKPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHAGNGFIKPE_PBPHLJFPGHA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DHAGNGFIKPE_PPPBNANFKAI_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define DHAGNGFIKPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHAGNGFIKPE_TypeDefinitionIndex = 16656;

struct alignas(4) DHAGNGFIKPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGNGFIKPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHAGNGFIKPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PBPHLJFPGHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGNGFIKPE_PBPHLJFPGHA_OFFSET))(this);
	}

	::System::Boolean PPPBNANFKAI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DHAGNGFIKPE_PPPBNANFKAI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAGNGFIKPE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::DHAGNGFIKPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHAGNGFIKPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHAGNGFIKPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
