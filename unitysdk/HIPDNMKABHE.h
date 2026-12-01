#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HIPDNMKABHE_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HIPDNMKABHE_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HIPDNMKABHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HIPDNMKABHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIPDNMKABHE_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HIPDNMKABHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HIPDNMKABHE_TypeDefinitionIndex = 17368;

struct alignas(4) HIPDNMKABHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPDNMKABHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIPDNMKABHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HIPDNMKABHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIPDNMKABHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIPDNMKABHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPDNMKABHE_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPDNMKABHE_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPDNMKABHE_ODEIBJJGJHK_OFFSET))(this);
	}
};
