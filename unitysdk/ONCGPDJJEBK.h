#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONCGPDJJEBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F72E2B0)
#define ONCGPDJJEBK_CDCCELOJNDP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONCGPDJJEBK_CELJFEBHLDO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ONCGPDJJEBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONCGPDJJEBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONCGPDJJEBK_LLOFJPLMHEC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ONCGPDJJEBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONCGPDJJEBK_TypeDefinitionIndex = 10108;

struct alignas(4) ONCGPDJJEBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCGPDJJEBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LLOFJPLMHEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_LLOFJPLMHEC_OFFSET))(this);
	}

	/*
	::ONCGPDJJEBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCGPDJJEBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CDCCELOJNDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_CDCCELOJNDP_OFFSET))(this);
	}

	/*
	static ::ONCGPDJJEBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONCGPDJJEBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CELJFEBHLDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGPDJJEBK_CELJFEBHLDO_OFFSET))(this);
	}
};
