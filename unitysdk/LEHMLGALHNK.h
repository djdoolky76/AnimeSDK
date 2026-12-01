#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LEHMLGALHNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LEHMLGALHNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEHMLGALHNK_MKEEEMEKCJE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LEHMLGALHNK_NBHKBBKNGCA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LEHMLGALHNK_PHLEOMHLKBO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LEHMLGALHNK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LEHMLGALHNK_TypeDefinitionIndex = 15004;

struct alignas(4) LEHMLGALHNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHMLGALHNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEHMLGALHNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NBHKBBKNGCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHMLGALHNK_NBHKBBKNGCA_OFFSET))(this);
	}

	::System::Int32 PHLEOMHLKBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHMLGALHNK_PHLEOMHLKBO_OFFSET))(this);
	}

	::System::String* MKEEEMEKCJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHMLGALHNK_MKEEEMEKCJE_OFFSET))(this);
	}

	/*
	::LEHMLGALHNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEHMLGALHNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEHMLGALHNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
