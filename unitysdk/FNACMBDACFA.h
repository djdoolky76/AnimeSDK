#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FNACMBDACFA_AHEDKBKFINJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FNACMBDACFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190D7DB0)
#define FNACMBDACFA_CKMDDJMAOPD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define FNACMBDACFA_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNACMBDACFA_DOCNENEABPG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FNACMBDACFA_EIDGLJHLNNH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FNACMBDACFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNACMBDACFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNACMBDACFA_HFOHFNEGJIM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FNACMBDACFA_HILHCIAOPFI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FNACMBDACFA_HPGFJNJNLIC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define FNACMBDACFA_IHCBBOCMMDB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FNACMBDACFA_JBDGPJLGAMD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FNACMBDACFA_JMDLIAMPJPM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FNACMBDACFA_LGOEKBFOBID_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define FNACMBDACFA_NIECCHBNAIH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FNACMBDACFA_NJCLPEFJKGD_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define FNACMBDACFA_PGKKBJGGPBH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define FNACMBDACFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNACMBDACFA_TypeDefinitionIndex = 17850;

struct alignas(4) FNACMBDACFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNACMBDACFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AHEDKBKFINJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_AHEDKBKFINJ_OFFSET))(this);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_DGDFHKMPLCL_OFFSET))(this);
	}

	::System::String* HILHCIAOPFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_HILHCIAOPFI_OFFSET))(this);
	}

	::System::String* DOCNENEABPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_DOCNENEABPG_OFFSET))(this);
	}

	::System::String* NJCLPEFJKGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_NJCLPEFJKGD_OFFSET))(this);
	}

	/*
	::FNACMBDACFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNACMBDACFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNACMBDACFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HPGFJNJNLIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_HPGFJNJNLIC_OFFSET))(this);
	}

	::System::String* LGOEKBFOBID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_LGOEKBFOBID_OFFSET))(this);
	}

	::System::String* NIECCHBNAIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_NIECCHBNAIH_OFFSET))(this);
	}

	::System::String* JBDGPJLGAMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_JBDGPJLGAMD_OFFSET))(this);
	}

	::System::Int32 IHCBBOCMMDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_IHCBBOCMMDB_OFFSET))(this);
	}

	::System::String* HFOHFNEGJIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_HFOHFNEGJIM_OFFSET))(this);
	}

	::System::String* JMDLIAMPJPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_JMDLIAMPJPM_OFFSET))(this);
	}

	::System::String* CKMDDJMAOPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_CKMDDJMAOPD_OFFSET))(this);
	}

	/*
	static ::FNACMBDACFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FNACMBDACFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FNACMBDACFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PGKKBJGGPBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_PGKKBJGGPBH_OFFSET))(this);
	}

	::System::String* EIDGLJHLNNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNACMBDACFA_EIDGLJHLNNH_OFFSET))(this);
	}
};
