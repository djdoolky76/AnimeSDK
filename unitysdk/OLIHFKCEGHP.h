#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OLIHFKCEGHP_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLIHFKCEGHP_CFGJBKNKFCK_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define OLIHFKCEGHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLIHFKCEGHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLIHFKCEGHP_GIBHNLAFDIA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OLIHFKCEGHP_JEGDKEAHBAE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OLIHFKCEGHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLIHFKCEGHP_TypeDefinitionIndex = 14049;

struct alignas(4) OLIHFKCEGHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIHFKCEGHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CFGJBKNKFCK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_CFGJBKNKFCK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_AKENPCNDJCB_OFFSET))(this);
	}

	::System::Int32 GIBHNLAFDIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_GIBHNLAFDIA_OFFSET))(this);
	}

	::System::Int32 JEGDKEAHBAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_JEGDKEAHBAE_OFFSET))(this);
	}

	/*
	::OLIHFKCEGHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLIHFKCEGHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIHFKCEGHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
