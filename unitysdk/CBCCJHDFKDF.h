#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CBCCJHDFKDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CBCCJHDFKDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBCCJHDFKDF_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CBCCJHDFKDF_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CBCCJHDFKDF_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CBCCJHDFKDF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CBCCJHDFKDF_TypeDefinitionIndex = 9162;

struct alignas(4) CBCCJHDFKDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCCJHDFKDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBCCJHDFKDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CBCCJHDFKDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBCCJHDFKDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBCCJHDFKDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LDOLDDMLEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCCJHDFKDF_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCCJHDFKDF_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCCJHDFKDF_HCAJHMHNIEM_OFFSET))(this);
	}
};
