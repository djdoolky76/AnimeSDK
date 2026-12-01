#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KJNINKOAPAJ_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KJNINKOAPAJ_APBOJDHFAAO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KJNINKOAPAJ_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KJNINKOAPAJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJNINKOAPAJ_DEELKCJCIAO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KJNINKOAPAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJNINKOAPAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJNINKOAPAJ_IBLIIDJHPCK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KJNINKOAPAJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJNINKOAPAJ_TypeDefinitionIndex = 15603;

struct alignas(4) KJNINKOAPAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJNINKOAPAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* APBOJDHFAAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_APBOJDHFAAO_OFFSET))(this);
	}

	/*
	::KJNINKOAPAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJNINKOAPAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* IBLIIDJHPCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_IBLIIDJHPCK_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_ALANFCKBJGA_OFFSET))(this);
	}

	::System::String* DEELKCJCIAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNINKOAPAJ_DEELKCJCIAO_OFFSET))(this);
	}
};
