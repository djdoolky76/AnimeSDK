#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CJEEJPPFELE_ACGJJKEKAGH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CJEEJPPFELE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1528D170)
#define CJEEJPPFELE_CDCDHODBCDM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CJEEJPPFELE_EBGJFBJNNFF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJEEJPPFELE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJEEJPPFELE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJEEJPPFELE_OEOKILIDKHA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CJEEJPPFELE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJEEJPPFELE_TypeDefinitionIndex = 16708;

struct alignas(4) CJEEJPPFELE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEEJPPFELE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJEEJPPFELE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OEOKILIDKHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEEJPPFELE_OEOKILIDKHA_OFFSET))(this);
	}

	::System::Int32 CDCDHODBCDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEEJPPFELE_CDCDHODBCDM_OFFSET))(this);
	}

	/*
	::CJEEJPPFELE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJEEJPPFELE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJEEJPPFELE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CJEEJPPFELE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CJEEJPPFELE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJEEJPPFELE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EBGJFBJNNFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEEJPPFELE_EBGJFBJNNFF_OFFSET))(this);
	}

	::System::Int32 ACGJJKEKAGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEEJPPFELE_ACGJJKEKAGH_OFFSET))(this);
	}
};
