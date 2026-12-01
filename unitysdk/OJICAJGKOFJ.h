#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OJICAJGKOFJ_AOKMBILJOGN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OJICAJGKOFJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJICAJGKOFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJICAJGKOFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJICAJGKOFJ_HGBNELKOKIH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OJICAJGKOFJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJICAJGKOFJ_TypeDefinitionIndex = 13902;

struct alignas(4) OJICAJGKOFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJICAJGKOFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJICAJGKOFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OJICAJGKOFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJICAJGKOFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJICAJGKOFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJICAJGKOFJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* AOKMBILJOGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJICAJGKOFJ_AOKMBILJOGN_OFFSET))(this);
	}

	::System::String* HGBNELKOKIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJICAJGKOFJ_HGBNELKOKIH_OFFSET))(this);
	}
};
