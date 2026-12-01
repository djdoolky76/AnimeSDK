#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PFDHPNKHPIA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFDHPNKHPIA_CDBHNNGCIIF_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define PFDHPNKHPIA_ECALDHOMNCA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PFDHPNKHPIA_FGBHBFMBKGH_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define PFDHPNKHPIA_FGIPBCGPGBN_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define PFDHPNKHPIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFDHPNKHPIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFDHPNKHPIA_MPEOIAJFGMG_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define PFDHPNKHPIA_NDHIPIOIJLP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PFDHPNKHPIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFDHPNKHPIA_TypeDefinitionIndex = 11488;

struct alignas(4) PFDHPNKHPIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFDHPNKHPIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FGBHBFMBKGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_FGBHBFMBKGH_OFFSET))(this);
	}

	::System::Int32 ECALDHOMNCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_ECALDHOMNCA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PFDHPNKHPIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFDHPNKHPIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NDHIPIOIJLP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_NDHIPIOIJLP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MPEOIAJFGMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_MPEOIAJFGMG_OFFSET))(this);
	}

	::System::Boolean CDBHNNGCIIF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_CDBHNNGCIIF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FGIPBCGPGBN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PFDHPNKHPIA_FGIPBCGPGBN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
