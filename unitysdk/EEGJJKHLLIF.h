#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EEGJJKHLLIF_BHKHPGDJEGF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define EEGJJKHLLIF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EEGJJKHLLIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EEGJJKHLLIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EEGJJKHLLIF_KDJIKGDBGBJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define EEGJJKHLLIF_MJMBMEEFHCE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EEGJJKHLLIF_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EEGJJKHLLIF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EEGJJKHLLIF_TypeDefinitionIndex = 15905;

struct alignas(4) EEGJJKHLLIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEGJJKHLLIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHKHPGDJEGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_BHKHPGDJEGF_OFFSET))(this);
	}

	::System::Int32 MJMBMEEFHCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_MJMBMEEFHCE_OFFSET))(this);
	}

	/*
	::EEGJJKHLLIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEGJJKHLLIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KDJIKGDBGBJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_KDJIKGDBGBJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGJJKHLLIF_OOKEEBOKIJF_OFFSET))(this);
	}
};
