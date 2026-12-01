#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OOFMJLBAJEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F72F630)
#define OOFMJLBAJEA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOFMJLBAJEA_BKCCLHMEEFC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OOFMJLBAJEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOFMJLBAJEA_FOJKIFGLHHP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OOFMJLBAJEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOFMJLBAJEA_KBBAGDIJNFJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OOFMJLBAJEA_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OOFMJLBAJEA_LHACPDLBLED_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OOFMJLBAJEA_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define OOFMJLBAJEA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OOFMJLBAJEA_PLKBILCKKMF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OOFMJLBAJEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOFMJLBAJEA_TypeDefinitionIndex = 13518;

struct alignas(4) OOFMJLBAJEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOFMJLBAJEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::String* FOJKIFGLHHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_FOJKIFGLHHP_OFFSET))(this);
	}

	::System::String* KBBAGDIJNFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_KBBAGDIJNFJ_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Boolean LLHJPHEGLOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_LLHJPHEGLOL_OFFSET))(this);
	}

	/*
	static ::OOFMJLBAJEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOFMJLBAJEA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OOFMJLBAJEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOFMJLBAJEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BKCCLHMEEFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_BKCCLHMEEFC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PLKBILCKKMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_PLKBILCKKMF_OFFSET))(this);
	}

	::System::String* LHACPDLBLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFMJLBAJEA_LHACPDLBLED_OFFSET))(this);
	}
};
