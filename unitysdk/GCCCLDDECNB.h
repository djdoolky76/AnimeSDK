#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GCCCLDDECNB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GCCCLDDECNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GCCCLDDECNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCCCLDDECNB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GCCCLDDECNB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GCCCLDDECNB_TypeDefinitionIndex = 17300;

struct alignas(4) GCCCLDDECNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCCLDDECNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCCCLDDECNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GCCCLDDECNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCCCLDDECNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCCCLDDECNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCCLDDECNB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCCLDDECNB_BHPEICEOEGE_OFFSET))(this);
	}
};
