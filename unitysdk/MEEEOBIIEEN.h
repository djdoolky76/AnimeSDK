#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MEEEOBIIEEN_AMIAKHCMGBO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MEEEOBIIEEN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MEEEOBIIEEN_CLPPMJKLMDN_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define MEEEOBIIEEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEEEOBIIEEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEEEOBIIEEN_LJDMMCLGAFL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define MEEEOBIIEEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEEEOBIIEEN_TypeDefinitionIndex = 13703;

struct alignas(4) MEEEOBIIEEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEEEOBIIEEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AMIAKHCMGBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_AMIAKHCMGBO_OFFSET))(this);
	}

	::System::Boolean LJDMMCLGAFL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_LJDMMCLGAFL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CLPPMJKLMDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_CLPPMJKLMDN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MEEEOBIIEEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEEEOBIIEEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEEEOBIIEEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
