#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KMHOLGGAMJE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMHOLGGAMJE_FIFNFCJAPOP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KMHOLGGAMJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMHOLGGAMJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMHOLGGAMJE_GNPLNEEJNHI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KMHOLGGAMJE_KEJNNPIGLJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KMHOLGGAMJE_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KMHOLGGAMJE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMHOLGGAMJE_TypeDefinitionIndex = 15975;

struct alignas(4) KMHOLGGAMJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMHOLGGAMJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KEJNNPIGLJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_KEJNNPIGLJB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KMHOLGGAMJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMHOLGGAMJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FIFNFCJAPOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_FIFNFCJAPOP_OFFSET))(this);
	}

	::System::Int32 GNPLNEEJNHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_GNPLNEEJNHI_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHOLGGAMJE_ODEIBJJGJHK_OFFSET))(this);
	}
};
