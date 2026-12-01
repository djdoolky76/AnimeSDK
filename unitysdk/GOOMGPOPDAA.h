#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GOOMGPOPDAA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GOOMGPOPDAA_EMHJEALMBGC_OFFSET UNITYSDK_OFFSET(0x79B270)
#define GOOMGPOPDAA_FEMGNEFHCFA_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define GOOMGPOPDAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GOOMGPOPDAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOOMGPOPDAA_MHHHKJGCNJL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define GOOMGPOPDAA_NCNANPGLNBC_OFFSET UNITYSDK_OFFSET(0x79B430)
#define GOOMGPOPDAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GOOMGPOPDAA_TypeDefinitionIndex = 16160;

struct alignas(4) GOOMGPOPDAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOOMGPOPDAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NCNANPGLNBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_NCNANPGLNBC_OFFSET))(this);
	}

	::System::Boolean FEMGNEFHCFA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_FEMGNEFHCFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean EMHJEALMBGC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_EMHJEALMBGC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GOOMGPOPDAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOOMGPOPDAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MHHHKJGCNJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_MHHHKJGCNJL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOMGPOPDAA_BHPEICEOEGE_OFFSET))(this);
	}
};
