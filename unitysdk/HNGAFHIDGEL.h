#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HNGAFHIDGEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1636D6B0)
#define HNGAFHIDGEL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNGAFHIDGEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNGAFHIDGEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNGAFHIDGEL_JPOBLGHPDBA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HNGAFHIDGEL_KIKMKDFKMAJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HNGAFHIDGEL_LDMBFLMFEDC_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HNGAFHIDGEL_NBLLJNBOJHN_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define HNGAFHIDGEL_NBPMBFECBCP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HNGAFHIDGEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNGAFHIDGEL_TypeDefinitionIndex = 9534;

struct alignas(4) HNGAFHIDGEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNGAFHIDGEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NBPMBFECBCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_NBPMBFECBCP_OFFSET))(this);
	}

	::System::Int32 JPOBLGHPDBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_JPOBLGHPDBA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HNGAFHIDGEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNGAFHIDGEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HNGAFHIDGEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HNGAFHIDGEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KIKMKDFKMAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_KIKMKDFKMAJ_OFFSET))(this);
	}

	::System::Int32 LDMBFLMFEDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_LDMBFLMFEDC_OFFSET))(this);
	}

	::System::Boolean NBLLJNBOJHN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HNGAFHIDGEL_NBLLJNBOJHN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
