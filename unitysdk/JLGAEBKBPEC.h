#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLGAEBKBPEC_AKBMBPLGNPF_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JLGAEBKBPEC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E1A340)
#define JLGAEBKBPEC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLGAEBKBPEC_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JLGAEBKBPEC_DFMCGOALPCB_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JLGAEBKBPEC_DJMAJKLKBGD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JLGAEBKBPEC_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JLGAEBKBPEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLGAEBKBPEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLGAEBKBPEC_GKDNHANLEJP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define JLGAEBKBPEC_HHMFIOJEFAN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JLGAEBKBPEC_HMFFCDGDPFA_OFFSET UNITYSDK_OFFSET(0x79F730)
#define JLGAEBKBPEC_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JLGAEBKBPEC_JEDLMJMKPFK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JLGAEBKBPEC_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define JLGAEBKBPEC_MPBCOIIHPHN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define JLGAEBKBPEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLGAEBKBPEC_TypeDefinitionIndex = 14188;

struct alignas(4) JLGAEBKBPEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLGAEBKBPEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HHMFIOJEFAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_HHMFIOJEFAN_OFFSET))(this);
	}

	::System::Int32 HMFFCDGDPFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_HMFFCDGDPFA_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Int32 HOEMBFNEJLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::Int32 JEDLMJMKPFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_JEDLMJMKPFK_OFFSET))(this);
	}

	::System::String* DFMCGOALPCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_DFMCGOALPCB_OFFSET))(this);
	}

	::System::String* GKDNHANLEJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_GKDNHANLEJP_OFFSET))(this);
	}

	::System::String* MPBCOIIHPHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_MPBCOIIHPHN_OFFSET))(this);
	}

	::System::String* DJMAJKLKBGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_DJMAJKLKBGD_OFFSET))(this);
	}

	/*
	static ::JLGAEBKBPEC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLGAEBKBPEC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_JJLLLKJJNNP_OFFSET))(this);
	}

	::System::String* AKBMBPLGNPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_AKBMBPLGNPF_OFFSET))(this);
	}

	/*
	::JLGAEBKBPEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLGAEBKBPEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAEBKBPEC_BNEOGDMKPOC_OFFSET))(this);
	}
};
