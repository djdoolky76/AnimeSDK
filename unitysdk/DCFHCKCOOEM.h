#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DCFHCKCOOEM_DHIODLGJIHB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DCFHCKCOOEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCFHCKCOOEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCFHCKCOOEM_LANIDGLKMOK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCFHCKCOOEM_PGAANFDBJDF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DCFHCKCOOEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCFHCKCOOEM_TypeDefinitionIndex = 16552;

struct alignas(4) DCFHCKCOOEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFHCKCOOEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCFHCKCOOEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LANIDGLKMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFHCKCOOEM_LANIDGLKMOK_OFFSET))(this);
	}

	/*
	::DCFHCKCOOEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCFHCKCOOEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCFHCKCOOEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DHIODLGJIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFHCKCOOEM_DHIODLGJIHB_OFFSET))(this);
	}

	::System::Int32 PGAANFDBJDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFHCKCOOEM_PGAANFDBJDF_OFFSET))(this);
	}
};
