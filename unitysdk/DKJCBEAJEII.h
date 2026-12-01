#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGODNEKBCMM.h"

namespace FlatBuffers { class ByteBuffer; }

#define DKJCBEAJEII_AKHMNCIDFCB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DKJCBEAJEII_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKJCBEAJEII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKJCBEAJEII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKJCBEAJEII_HFFJICNPFCO_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DKJCBEAJEII_IHNHFHCLELL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DKJCBEAJEII_JEHLBIKLOBA_OFFSET UNITYSDK_OFFSET(0x80D610)
#define DKJCBEAJEII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKJCBEAJEII_TypeDefinitionIndex = 15615;

struct alignas(4) DKJCBEAJEII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJCBEAJEII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKJCBEAJEII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AKHMNCIDFCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJCBEAJEII_AKHMNCIDFCB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJCBEAJEII_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HFFJICNPFCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJCBEAJEII_HFFJICNPFCO_OFFSET))(this);
	}

	::System::Boolean JEHLBIKLOBA(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + DKJCBEAJEII_JEHLBIKLOBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IHNHFHCLELL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJCBEAJEII_IHNHFHCLELL_OFFSET))(this);
	}

	/*
	::DKJCBEAJEII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKJCBEAJEII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKJCBEAJEII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
