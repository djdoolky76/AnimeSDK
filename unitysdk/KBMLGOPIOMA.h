#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KBMLGOPIOMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBMLGOPIOMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBMLGOPIOMA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBMLGOPIOMA_NAMCAFLDPNM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBMLGOPIOMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBMLGOPIOMA_TypeDefinitionIndex = 13758;

struct alignas(4) KBMLGOPIOMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMLGOPIOMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBMLGOPIOMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KBMLGOPIOMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBMLGOPIOMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBMLGOPIOMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMLGOPIOMA_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 NAMCAFLDPNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMLGOPIOMA_NAMCAFLDPNM_OFFSET))(this);
	}
};
