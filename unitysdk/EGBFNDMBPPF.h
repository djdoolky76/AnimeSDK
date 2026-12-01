#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EGBFNDMBPPF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGBFNDMBPPF_COKHHHANOBG_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define EGBFNDMBPPF_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGBFNDMBPPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGBFNDMBPPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGBFNDMBPPF_GGHHEKKDJDK_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define EGBFNDMBPPF_IOBLNMEHJCI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define EGBFNDMBPPF_JLBNNEODEBF_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define EGBFNDMBPPF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGBFNDMBPPF_TypeDefinitionIndex = 16864;

struct alignas(4) EGBFNDMBPPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGBFNDMBPPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean JLBNNEODEBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_JLBNNEODEBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GGHHEKKDJDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_GGHHEKKDJDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IOBLNMEHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_IOBLNMEHJCI_OFFSET))(this);
	}

	/*
	::EGBFNDMBPPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGBFNDMBPPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 COKHHHANOBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_COKHHHANOBG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBFNDMBPPF_BHPEICEOEGE_OFFSET))(this);
	}
};
