#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IBJMHCAJIDB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IBJMHCAJIDB_ENAAPDILENL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IBJMHCAJIDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IBJMHCAJIDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBJMHCAJIDB_LJCPEEJBBGK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IBJMHCAJIDB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBJMHCAJIDB_TypeDefinitionIndex = 9653;

struct alignas(4) IBJMHCAJIDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJMHCAJIDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJMHCAJIDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJMHCAJIDB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LJCPEEJBBGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJMHCAJIDB_LJCPEEJBBGK_OFFSET))(this);
	}

	::System::String* ENAAPDILENL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJMHCAJIDB_ENAAPDILENL_OFFSET))(this);
	}

	/*
	::IBJMHCAJIDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBJMHCAJIDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJMHCAJIDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
