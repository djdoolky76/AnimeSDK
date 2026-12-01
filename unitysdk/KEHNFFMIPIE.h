#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEHNFFMIPIE_FHACKNFFEOL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KEHNFFMIPIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEHNFFMIPIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEHNFFMIPIE_KLGENPKPLEN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEHNFFMIPIE_KPIGMAAGDJC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KEHNFFMIPIE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEHNFFMIPIE_TypeDefinitionIndex = 11555;

struct alignas(4) KEHNFFMIPIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHNFFMIPIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEHNFFMIPIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KLGENPKPLEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHNFFMIPIE_KLGENPKPLEN_OFFSET))(this);
	}

	::System::Int32 FHACKNFFEOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHNFFMIPIE_FHACKNFFEOL_OFFSET))(this);
	}

	::System::Int32 KPIGMAAGDJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHNFFMIPIE_KPIGMAAGDJC_OFFSET))(this);
	}

	/*
	::KEHNFFMIPIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEHNFFMIPIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEHNFFMIPIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
