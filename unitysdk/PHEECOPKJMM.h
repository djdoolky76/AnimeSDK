#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PHEECOPKJMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHEECOPKJMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHEECOPKJMM_HGIIDONBHLC_OFFSET UNITYSDK_OFFSET(0x8259C0)
#define PHEECOPKJMM_HGOMHEHAHOJ_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PHEECOPKJMM_JHLOADEJLEN_1_OFFSET UNITYSDK_OFFSET(0x180A5460)
#define PHEECOPKJMM_JHLOADEJLEN_OFFSET UNITYSDK_OFFSET(0x180A5400)
#define PHEECOPKJMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHEECOPKJMM_TypeDefinitionIndex = 17840;

struct alignas(4) PHEECOPKJMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEECOPKJMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHEECOPKJMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PHEECOPKJMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHEECOPKJMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHEECOPKJMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PHEECOPKJMM JHLOADEJLEN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PHEECOPKJMM CCPFNEJPEPE)
	{
		return ((::PHEECOPKJMM(*)(::FlatBuffers::ByteBuffer*, ::PHEECOPKJMM))((::PBYTE)hIl2Cpp + PHEECOPKJMM_JHLOADEJLEN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PHEECOPKJMM JHLOADEJLEN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHEECOPKJMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHEECOPKJMM_JHLOADEJLEN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 HGOMHEHAHOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEECOPKJMM_HGOMHEHAHOJ_OFFSET))(this);
	}

	::System::Boolean HGIIDONBHLC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PHEECOPKJMM_HGIIDONBHLC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
