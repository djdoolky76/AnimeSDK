#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CHFLJABDIPP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CEF820)
#define CHFLJABDIPP_ALPFODCNCPA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define CHFLJABDIPP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHFLJABDIPP_CLIBGBPOMCL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CHFLJABDIPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHFLJABDIPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHFLJABDIPP_KMHEAFDACLF_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CHFLJABDIPP_MMELMCLMEBI_OFFSET UNITYSDK_OFFSET(0x79F610)
#define CHFLJABDIPP_NJLHILOJMHP_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define CHFLJABDIPP_NMMIKAPAFFD_OFFSET UNITYSDK_OFFSET(0x79F270)
#define CHFLJABDIPP_OJMKNOHGGKM_OFFSET UNITYSDK_OFFSET(0x79F7E0)
#define CHFLJABDIPP_PCBKEGALIOD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CHFLJABDIPP_PLBMJOBLMDJ_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define CHFLJABDIPP_PNJGHIDIKBL_OFFSET UNITYSDK_OFFSET(0x7B7820)
#define CHFLJABDIPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHFLJABDIPP_TypeDefinitionIndex = 16686;

struct alignas(4) CHFLJABDIPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFLJABDIPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ALPFODCNCPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_ALPFODCNCPA_OFFSET))(this);
	}

	::System::Int32 NMMIKAPAFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_NMMIKAPAFFD_OFFSET))(this);
	}

	::System::Boolean OJMKNOHGGKM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CHFLJABDIPP_OJMKNOHGGKM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CHFLJABDIPP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHFLJABDIPP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHFLJABDIPP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CHFLJABDIPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHFLJABDIPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFLJABDIPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MMELMCLMEBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_MMELMCLMEBI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PCBKEGALIOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_PCBKEGALIOD_OFFSET))(this);
	}

	::System::Boolean PNJGHIDIKBL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CHFLJABDIPP_PNJGHIDIKBL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CLIBGBPOMCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_CLIBGBPOMCL_OFFSET))(this);
	}

	::System::String* KMHEAFDACLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_KMHEAFDACLF_OFFSET))(this);
	}

	::System::Boolean PLBMJOBLMDJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CHFLJABDIPP_PLBMJOBLMDJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NJLHILOJMHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFLJABDIPP_NJLHILOJMHP_OFFSET))(this);
	}
};
