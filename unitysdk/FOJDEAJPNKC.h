#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FOJDEAJPNKC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOJDEAJPNKC_COKHHHANOBG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FOJDEAJPNKC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FOJDEAJPNKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOJDEAJPNKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOJDEAJPNKC_GGHHEKKDJDK_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define FOJDEAJPNKC_IOBLNMEHJCI_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define FOJDEAJPNKC_JLBNNEODEBF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FOJDEAJPNKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOJDEAJPNKC_TypeDefinitionIndex = 12447;

struct alignas(4) FOJDEAJPNKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOJDEAJPNKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JLBNNEODEBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_JLBNNEODEBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GGHHEKKDJDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_GGHHEKKDJDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 COKHHHANOBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_COKHHHANOBG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::FOJDEAJPNKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOJDEAJPNKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IOBLNMEHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDEAJPNKC_IOBLNMEHJCI_OFFSET))(this);
	}
};
