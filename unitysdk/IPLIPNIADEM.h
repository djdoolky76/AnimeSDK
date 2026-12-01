#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IPLIPNIADEM_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IPLIPNIADEM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPLIPNIADEM_BIMPIEMEEED_OFFSET UNITYSDK_OFFSET(0x79B350)
#define IPLIPNIADEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPLIPNIADEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPLIPNIADEM_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IPLIPNIADEM_OBNHMPNCNNO_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define IPLIPNIADEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPLIPNIADEM_TypeDefinitionIndex = 13970;

struct alignas(4) IPLIPNIADEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLIPNIADEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPLIPNIADEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBNHMPNCNNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLIPNIADEM_OBNHMPNCNNO_OFFSET))(this);
	}

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLIPNIADEM_GFEGBOJIPON_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLIPNIADEM_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::IPLIPNIADEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPLIPNIADEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPLIPNIADEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLIPNIADEM_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Boolean BIMPIEMEEED(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IPLIPNIADEM_BIMPIEMEEED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
