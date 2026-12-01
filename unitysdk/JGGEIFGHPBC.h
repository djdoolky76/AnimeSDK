#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JGGEIFGHPBC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGGEIFGHPBC_DHFIFLBBOEG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JGGEIFGHPBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGGEIFGHPBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGGEIFGHPBC_KDCGKHAPLJI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JGGEIFGHPBC_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JGGEIFGHPBC_NDKGNPPDDNC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JGGEIFGHPBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGGEIFGHPBC_TypeDefinitionIndex = 13456;

struct alignas(4) JGGEIFGHPBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGGEIFGHPBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KDCGKHAPLJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_KDCGKHAPLJI_OFFSET))(this);
	}

	::System::String* LEKEOBDGEJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_LEKEOBDGEJH_OFFSET))(this);
	}

	::System::Int32 DHFIFLBBOEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_DHFIFLBBOEG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JGGEIFGHPBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGGEIFGHPBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NDKGNPPDDNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGEIFGHPBC_NDKGNPPDDNC_OFFSET))(this);
	}
};
