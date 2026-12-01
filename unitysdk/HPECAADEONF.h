#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HPECAADEONF_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HPECAADEONF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPECAADEONF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPECAADEONF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPECAADEONF_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HPECAADEONF_LCJEBDADBLE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HPECAADEONF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPECAADEONF_TypeDefinitionIndex = 11299;

struct alignas(4) HPECAADEONF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPECAADEONF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPECAADEONF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LCJEBDADBLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPECAADEONF_LCJEBDADBLE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPECAADEONF_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::HPECAADEONF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPECAADEONF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPECAADEONF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPECAADEONF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPECAADEONF_KIPBJLDGJIM_OFFSET))(this);
	}
};
