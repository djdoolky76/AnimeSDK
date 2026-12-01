#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PINDNBOJEDG_AOBJHPKMCIB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PINDNBOJEDG_FCMGBDEHOHB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PINDNBOJEDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PINDNBOJEDG_FLMJAOJHCJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PINDNBOJEDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PINDNBOJEDG_GMEBNLGCIIC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PINDNBOJEDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PINDNBOJEDG_TypeDefinitionIndex = 15882;

struct alignas(4) PINDNBOJEDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PINDNBOJEDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PINDNBOJEDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOBJHPKMCIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PINDNBOJEDG_AOBJHPKMCIB_OFFSET))(this);
	}

	::System::Int32 FLMJAOJHCJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PINDNBOJEDG_FLMJAOJHCJB_OFFSET))(this);
	}

	/*
	::PINDNBOJEDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PINDNBOJEDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PINDNBOJEDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GMEBNLGCIIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PINDNBOJEDG_GMEBNLGCIIC_OFFSET))(this);
	}

	::System::Int32 FCMGBDEHOHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PINDNBOJEDG_FCMGBDEHOHB_OFFSET))(this);
	}
};
