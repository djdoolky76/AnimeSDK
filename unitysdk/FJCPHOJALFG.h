#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FJCPHOJALFG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FJCPHOJALFG_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FJCPHOJALFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FJCPHOJALFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FJCPHOJALFG_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FJCPHOJALFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FJCPHOJALFG_TypeDefinitionIndex = 17949;

struct alignas(4) FJCPHOJALFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPHOJALFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJCPHOJALFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPHOJALFG_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::FJCPHOJALFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJCPHOJALFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJCPHOJALFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CFCBLFILIOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPHOJALFG_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPHOJALFG_BHPEICEOEGE_OFFSET))(this);
	}
};
