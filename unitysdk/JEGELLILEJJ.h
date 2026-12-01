#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JEGELLILEJJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEGELLILEJJ_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JEGELLILEJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEGELLILEJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEGELLILEJJ_GGHHEKKDJDK_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define JEGELLILEJJ_IOBLNMEHJCI_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define JEGELLILEJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEGELLILEJJ_TypeDefinitionIndex = 16812;

struct alignas(4) JEGELLILEJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGELLILEJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEGELLILEJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGELLILEJJ_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 IOBLNMEHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGELLILEJJ_IOBLNMEHJCI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGELLILEJJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean GGHHEKKDJDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JEGELLILEJJ_GGHHEKKDJDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JEGELLILEJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEGELLILEJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEGELLILEJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
