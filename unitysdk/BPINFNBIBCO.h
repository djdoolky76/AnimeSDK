#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGODNEKBCMM.h"

namespace FlatBuffers { class ByteBuffer; }

#define BPINFNBIBCO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BPINFNBIBCO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x796130)
#define BPINFNBIBCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BPINFNBIBCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPINFNBIBCO_HFFJICNPFCO_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BPINFNBIBCO_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BPINFNBIBCO_JDCPCEIGGHI_OFFSET UNITYSDK_OFFSET(0x830E70)
#define BPINFNBIBCO_JEHLBIKLOBA_OFFSET UNITYSDK_OFFSET(0x80D610)
#define BPINFNBIBCO_PLDKIBDAKGM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BPINFNBIBCO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BPINFNBIBCO_TypeDefinitionIndex = 15607;

struct alignas(4) BPINFNBIBCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPINFNBIBCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_IPCPMHJNCOE_OFFSET))(this);
	}

	::System::Boolean JEHLBIKLOBA(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + BPINFNBIBCO_JEHLBIKLOBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HFFJICNPFCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_HFFJICNPFCO_OFFSET))(this);
	}

	::System::Int32 PLDKIBDAKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_PLDKIBDAKGM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPINFNBIBCO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BPINFNBIBCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPINFNBIBCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPINFNBIBCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JDCPCEIGGHI(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + BPINFNBIBCO_JDCPCEIGGHI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
