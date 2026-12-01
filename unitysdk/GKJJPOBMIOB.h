#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GKJJPOBMIOB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKJJPOBMIOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKJJPOBMIOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKJJPOBMIOB_GOKPIKMJEDK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GKJJPOBMIOB_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GKJJPOBMIOB_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GKJJPOBMIOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKJJPOBMIOB_TypeDefinitionIndex = 17268;

struct alignas(4) GKJJPOBMIOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKJJPOBMIOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GKJJPOBMIOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKJJPOBMIOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GOKPIKMJEDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_GOKPIKMJEDK_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_IMEMMKGGPPA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJJPOBMIOB_BHPEICEOEGE_OFFSET))(this);
	}
};
