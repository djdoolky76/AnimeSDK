#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLBHAKJONKA_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PLBHAKJONKA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLBHAKJONKA_CIEPBHLEPHB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLBHAKJONKA_CLMAMGGJDBH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PLBHAKJONKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLBHAKJONKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLBHAKJONKA_IBNLNHHOOBK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PLBHAKJONKA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLBHAKJONKA_TypeDefinitionIndex = 15101;

struct alignas(4) PLBHAKJONKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLBHAKJONKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 CIEPBHLEPHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_CIEPBHLEPHB_OFFSET))(this);
	}

	/*
	::PLBHAKJONKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLBHAKJONKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLBHAKJONKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IBNLNHHOOBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_IBNLNHHOOBK_OFFSET))(this);
	}

	::System::Int32 CLMAMGGJDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBHAKJONKA_CLMAMGGJDBH_OFFSET))(this);
	}
};
