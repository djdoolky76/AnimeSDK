#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GOCLAANKIJM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GOCLAANKIJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GOCLAANKIJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOCLAANKIJM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GOCLAANKIJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GOCLAANKIJM_TypeDefinitionIndex = 13534;

struct alignas(4) GOCLAANKIJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCLAANKIJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOCLAANKIJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GOCLAANKIJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOCLAANKIJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOCLAANKIJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCLAANKIJM_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCLAANKIJM_BHPEICEOEGE_OFFSET))(this);
	}
};
