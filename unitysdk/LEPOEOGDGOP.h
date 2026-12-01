#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LEPOEOGDGOP_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define LEPOEOGDGOP_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define LEPOEOGDGOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LEPOEOGDGOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEPOEOGDGOP_ONLDBIJAFKJ_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define LEPOEOGDGOP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LEPOEOGDGOP_TypeDefinitionIndex = 17455;

struct alignas(4) LEPOEOGDGOP
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPOEOGDGOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEPOEOGDGOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LEPOEOGDGOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEPOEOGDGOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEPOEOGDGOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ONLDBIJAFKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPOEOGDGOP_ONLDBIJAFKJ_OFFSET))(this);
	}

	::System::Int32 FBOPPBJHFMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPOEOGDGOP_FBOPPBJHFMP_OFFSET))(this);
	}

	::System::Int32 ABHDACHBDKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPOEOGDGOP_ABHDACHBDKF_OFFSET))(this);
	}
};
