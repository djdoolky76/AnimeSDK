#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IAPHABAKOII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IAPHABAKOII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAPHABAKOII_IKJHJCLCKND_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IAPHABAKOII_MCGMKJAALOC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IAPHABAKOII_MOMEBHAJFCP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IAPHABAKOII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IAPHABAKOII_TypeDefinitionIndex = 12599;

struct alignas(4) IAPHABAKOII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPHABAKOII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPHABAKOII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MCGMKJAALOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPHABAKOII_MCGMKJAALOC_OFFSET))(this);
	}

	/*
	::IAPHABAKOII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAPHABAKOII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPHABAKOII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IKJHJCLCKND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPHABAKOII_IKJHJCLCKND_OFFSET))(this);
	}

	::System::String* MOMEBHAJFCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPHABAKOII_MOMEBHAJFCP_OFFSET))(this);
	}
};
