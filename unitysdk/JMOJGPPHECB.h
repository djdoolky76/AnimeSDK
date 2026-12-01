#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JMOJGPPHECB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMOJGPPHECB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMOJGPPHECB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMOJGPPHECB_KCGLBFFENEN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define JMOJGPPHECB_MFAGPGBBDAH_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JMOJGPPHECB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMOJGPPHECB_TypeDefinitionIndex = 17474;

struct alignas(4) JMOJGPPHECB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOJGPPHECB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMOJGPPHECB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JMOJGPPHECB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMOJGPPHECB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMOJGPPHECB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOJGPPHECB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MFAGPGBBDAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOJGPPHECB_MFAGPGBBDAH_OFFSET))(this);
	}

	::System::Boolean KCGLBFFENEN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JMOJGPPHECB_KCGLBFFENEN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
