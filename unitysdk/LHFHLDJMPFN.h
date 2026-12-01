#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LHFHLDJMPFN_ADGDBNMPBIB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LHFHLDJMPFN_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LHFHLDJMPFN_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LHFHLDJMPFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LHFHLDJMPFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHFHLDJMPFN_HLBJDAKNCAL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LHFHLDJMPFN_KNPIJDEFOGK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LHFHLDJMPFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LHFHLDJMPFN_TypeDefinitionIndex = 14129;

struct alignas(4) LHFHLDJMPFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHFHLDJMPFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HLBJDAKNCAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_HLBJDAKNCAL_OFFSET))(this);
	}

	::System::String* KNPIJDEFOGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_KNPIJDEFOGK_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_ALANFCKBJGA_OFFSET))(this);
	}

	/*
	::LHFHLDJMPFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHFHLDJMPFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ADGDBNMPBIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHLDJMPFN_ADGDBNMPBIB_OFFSET))(this);
	}
};
