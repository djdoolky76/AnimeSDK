#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MODPEKGLBBG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MODPEKGLBBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MODPEKGLBBG_GDILOALMFDH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MODPEKGLBBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MODPEKGLBBG_LEAFIGCNJEH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MODPEKGLBBG_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MODPEKGLBBG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MODPEKGLBBG_TypeDefinitionIndex = 15543;

struct alignas(4) MODPEKGLBBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODPEKGLBBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODPEKGLBBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GDILOALMFDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODPEKGLBBG_GDILOALMFDH_OFFSET))(this);
	}

	::System::Int32 LEAFIGCNJEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODPEKGLBBG_LEAFIGCNJEH_OFFSET))(this);
	}

	/*
	::MODPEKGLBBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MODPEKGLBBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODPEKGLBBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODPEKGLBBG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OMBJAEHMHNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODPEKGLBBG_OMBJAEHMHNG_OFFSET))(this);
	}
};
