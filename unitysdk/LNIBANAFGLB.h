#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LNIBANAFGLB_DFLDJHNCEIG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LNIBANAFGLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LNIBANAFGLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNIBANAFGLB_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LNIBANAFGLB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LNIBANAFGLB_TypeDefinitionIndex = 11465;

struct alignas(4) LNIBANAFGLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIBANAFGLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNIBANAFGLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIBANAFGLB_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::LNIBANAFGLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNIBANAFGLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNIBANAFGLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DFLDJHNCEIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIBANAFGLB_DFLDJHNCEIG_OFFSET))(this);
	}
};
