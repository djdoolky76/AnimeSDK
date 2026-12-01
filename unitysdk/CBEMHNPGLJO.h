#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CBEMHNPGLJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CBEMHNPGLJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBEMHNPGLJO_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CBEMHNPGLJO_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CBEMHNPGLJO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CBEMHNPGLJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CBEMHNPGLJO_TypeDefinitionIndex = 10591;

struct alignas(4) CBEMHNPGLJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEMHNPGLJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBEMHNPGLJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEMHNPGLJO_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEMHNPGLJO_JJLLLKJJNNP_OFFSET))(this);
	}

	/*
	::CBEMHNPGLJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBEMHNPGLJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBEMHNPGLJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEMHNPGLJO_PFMAFENEIKJ_OFFSET))(this);
	}
};
