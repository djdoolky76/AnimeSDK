#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MEHAHOOMPLF_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MEHAHOOMPLF_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MEHAHOOMPLF_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MEHAHOOMPLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEHAHOOMPLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEHAHOOMPLF_JIEPIFFODAN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MEHAHOOMPLF_LDELNGIEAKA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MEHAHOOMPLF_PJCDAMGMHMI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MEHAHOOMPLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEHAHOOMPLF_TypeDefinitionIndex = 11785;

struct alignas(4) MEHAHOOMPLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEHAHOOMPLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JIEPIFFODAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_JIEPIFFODAN_OFFSET))(this);
	}

	::System::String* LDELNGIEAKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_LDELNGIEAKA_OFFSET))(this);
	}

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_FBJFOKLIEAI_OFFSET))(this);
	}

	/*
	::MEHAHOOMPLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEHAHOOMPLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CIJBKNHNJBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_FIJKBMKDBKM_OFFSET))(this);
	}

	::System::String* PJCDAMGMHMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHAHOOMPLF_PJCDAMGMHMI_OFFSET))(this);
	}
};
