#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JAILKEKDBNC_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JAILKEKDBNC_BHIMEMKAJOD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JAILKEKDBNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAILKEKDBNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAILKEKDBNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAILKEKDBNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAILKEKDBNC_TypeDefinitionIndex = 11301;

struct alignas(4) JAILKEKDBNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAILKEKDBNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAILKEKDBNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAILKEKDBNC_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::String* BHIMEMKAJOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAILKEKDBNC_BHIMEMKAJOD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAILKEKDBNC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JAILKEKDBNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAILKEKDBNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAILKEKDBNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
