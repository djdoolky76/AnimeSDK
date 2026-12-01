#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DDLBEKFHEHK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B2BBD0)
#define DDLBEKFHEHK_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDLBEKFHEHK_FIMMEJEHLHJ_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DDLBEKFHEHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDLBEKFHEHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDLBEKFHEHK_GODJOCNELCM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DDLBEKFHEHK_MAFGEBLJIKO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DDLBEKFHEHK_MFKMPCAOPFE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DDLBEKFHEHK_MJBMGKJNIMC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DDLBEKFHEHK_OKCIEPGODNG_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define DDLBEKFHEHK_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DDLBEKFHEHK_PEEEGOALEGO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DDLBEKFHEHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDLBEKFHEHK_TypeDefinitionIndex = 10146;

struct alignas(4) DDLBEKFHEHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDLBEKFHEHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DDLBEKFHEHK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DDLBEKFHEHK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PDJPHENLOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_PDJPHENLOEC_OFFSET))(this);
	}

	::System::Single OKCIEPGODNG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_OKCIEPGODNG_OFFSET))(this);
	}

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_CJCOONKABIP_OFFSET))(this);
	}

	::System::String* MJBMGKJNIMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_MJBMGKJNIMC_OFFSET))(this);
	}

	::System::String* MFKMPCAOPFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_MFKMPCAOPFE_OFFSET))(this);
	}

	::System::Int32 MAFGEBLJIKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_MAFGEBLJIKO_OFFSET))(this);
	}

	/*
	::DDLBEKFHEHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDLBEKFHEHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PEEEGOALEGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_PEEEGOALEGO_OFFSET))(this);
	}

	::System::Int32 GODJOCNELCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_GODJOCNELCM_OFFSET))(this);
	}

	::System::Boolean FIMMEJEHLHJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DDLBEKFHEHK_FIMMEJEHLHJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
