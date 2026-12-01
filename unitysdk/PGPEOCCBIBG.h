#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PGPEOCCBIBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PGPEOCCBIBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGPEOCCBIBG_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PGPEOCCBIBG_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PGPEOCCBIBG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PGPEOCCBIBG_TypeDefinitionIndex = 17476;

struct alignas(4) PGPEOCCBIBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEOCCBIBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPEOCCBIBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEOCCBIBG_IOJFMMKEEIO_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPEOCCBIBG_NGFMABNNJNM_OFFSET))(this);
	}

	/*
	::PGPEOCCBIBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGPEOCCBIBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPEOCCBIBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
