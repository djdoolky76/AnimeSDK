#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PHFLEELNOJK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PHFLEELNOJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHFLEELNOJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHFLEELNOJK_GKODLIDCKAL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PHFLEELNOJK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHFLEELNOJK_TypeDefinitionIndex = 11136;

struct alignas(4) PHFLEELNOJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFLEELNOJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHFLEELNOJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PHFLEELNOJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHFLEELNOJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHFLEELNOJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFLEELNOJK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GKODLIDCKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFLEELNOJK_GKODLIDCKAL_OFFSET))(this);
	}
};
