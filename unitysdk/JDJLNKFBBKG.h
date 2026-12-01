#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JDJLNKFBBKG_ABJFMBMHJMN_OFFSET UNITYSDK_OFFSET(0x7A09B0)
#define JDJLNKFBBKG_ABPHPNPDFDE_OFFSET UNITYSDK_OFFSET(0x791AB0)
#define JDJLNKFBBKG_AFKBJKMGIIA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JDJLNKFBBKG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E2320)
#define JDJLNKFBBKG_AMGJMJBNFGA_OFFSET UNITYSDK_OFFSET(0x7A0D80)
#define JDJLNKFBBKG_AOPGGHCEDAF_OFFSET UNITYSDK_OFFSET(0x792890)
#define JDJLNKFBBKG_BJJLPOEIFOA_OFFSET UNITYSDK_OFFSET(0x79C9C0)
#define JDJLNKFBBKG_CNEFLHBBKNN_OFFSET UNITYSDK_OFFSET(0x7A0C80)
#define JDJLNKFBBKG_DEEMJFCFPPF_OFFSET UNITYSDK_OFFSET(0x79E460)
#define JDJLNKFBBKG_DFBHFLEOMNA_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define JDJLNKFBBKG_DGHJDAJGMJJ_OFFSET UNITYSDK_OFFSET(0x79CCE0)
#define JDJLNKFBBKG_DHGJICCHDCO_OFFSET UNITYSDK_OFFSET(0x7A0880)
#define JDJLNKFBBKG_EFNJHNFFBHH_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define JDJLNKFBBKG_FAAFBAOMCLF_OFFSET UNITYSDK_OFFSET(0x7A0B80)
#define JDJLNKFBBKG_FJKEJOAGOEM_OFFSET UNITYSDK_OFFSET(0x7A0C00)
#define JDJLNKFBBKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JDJLNKFBBKG_FKCJOHOAGDM_OFFSET UNITYSDK_OFFSET(0x7A0930)
#define JDJLNKFBBKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDJLNKFBBKG_GLGAMHMMNMF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JDJLNKFBBKG_GOPPNCGFMCE_OFFSET UNITYSDK_OFFSET(0x7A0A00)
#define JDJLNKFBBKG_HLBENMCOAPH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JDJLNKFBBKG_HONDONAOFIN_OFFSET UNITYSDK_OFFSET(0x796540)
#define JDJLNKFBBKG_IHCEEBCHDHM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define JDJLNKFBBKG_INCIBFOFMCA_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JDJLNKFBBKG_INGLOPHAKKB_OFFSET UNITYSDK_OFFSET(0x7A08D0)
#define JDJLNKFBBKG_JMPNFFMICEK_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define JDJLNKFBBKG_KHEDIEDMIPP_OFFSET UNITYSDK_OFFSET(0x7A0800)
#define JDJLNKFBBKG_LHKNKHKGODI_OFFSET UNITYSDK_OFFSET(0x79CB80)
#define JDJLNKFBBKG_LKJIFNOIAPJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JDJLNKFBBKG_MMNLEHPOEBD_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JDJLNKFBBKG_NCJCCADFKMB_OFFSET UNITYSDK_OFFSET(0x797F10)
#define JDJLNKFBBKG_OLLHEGPBCOM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JDJLNKFBBKG_ONNIPPPECOA_OFFSET UNITYSDK_OFFSET(0x7A0B00)
#define JDJLNKFBBKG_PEPBFBBCCMP_OFFSET UNITYSDK_OFFSET(0x791C60)
#define JDJLNKFBBKG_PLPFBOLMMBI_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define JDJLNKFBBKG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JDJLNKFBBKG_TypeDefinitionIndex = 15794;

struct alignas(4) JDJLNKFBBKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDJLNKFBBKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OLLHEGPBCOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_OLLHEGPBCOM_OFFSET))(this);
	}

	::System::Boolean KHEDIEDMIPP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_KHEDIEDMIPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DHGJICCHDCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_DHGJICCHDCO_OFFSET))(this);
	}

	::System::Int32 INGLOPHAKKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_INGLOPHAKKB_OFFSET))(this);
	}

	::System::String* FKCJOHOAGDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_FKCJOHOAGDM_OFFSET))(this);
	}

	::System::String* MMNLEHPOEBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_MMNLEHPOEBD_OFFSET))(this);
	}

	::System::String* EFNJHNFFBHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_EFNJHNFFBHH_OFFSET))(this);
	}

	::System::String* DGHJDAJGMJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_DGHJDAJGMJJ_OFFSET))(this);
	}

	::System::Int32 AOPGGHCEDAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_AOPGGHCEDAF_OFFSET))(this);
	}

	/*
	::JDJLNKFBBKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDJLNKFBBKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABJFMBMHJMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_ABJFMBMHJMN_OFFSET))(this);
	}

	::System::String* GOPPNCGFMCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_GOPPNCGFMCE_OFFSET))(this);
	}

	::System::String* LKJIFNOIAPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_LKJIFNOIAPJ_OFFSET))(this);
	}

	::System::String* GLGAMHMMNMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_GLGAMHMMNMF_OFFSET))(this);
	}

	::System::String* INCIBFOFMCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_INCIBFOFMCA_OFFSET))(this);
	}

	::System::String* PLPFBOLMMBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_PLPFBOLMMBI_OFFSET))(this);
	}

	::System::String* IHCEEBCHDHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_IHCEEBCHDHM_OFFSET))(this);
	}

	::System::String* ONNIPPPECOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_ONNIPPPECOA_OFFSET))(this);
	}

	::System::String* FAAFBAOMCLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_FAAFBAOMCLF_OFFSET))(this);
	}

	::System::String* DFBHFLEOMNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_DFBHFLEOMNA_OFFSET))(this);
	}

	/*
	static ::JDJLNKFBBKG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JDJLNKFBBKG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ABPHPNPDFDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_ABPHPNPDFDE_OFFSET))(this);
	}

	::System::Int32 HLBENMCOAPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_HLBENMCOAPH_OFFSET))(this);
	}

	::System::String* PEPBFBBCCMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_PEPBFBBCCMP_OFFSET))(this);
	}

	::System::String* FJKEJOAGOEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_FJKEJOAGOEM_OFFSET))(this);
	}

	::System::String* CNEFLHBBKNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_CNEFLHBBKNN_OFFSET))(this);
	}

	::System::String* HONDONAOFIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_HONDONAOFIN_OFFSET))(this);
	}

	::System::String* LHKNKHKGODI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_LHKNKHKGODI_OFFSET))(this);
	}

	::System::String* AFKBJKMGIIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_AFKBJKMGIIA_OFFSET))(this);
	}

	::System::String* JMPNFFMICEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_JMPNFFMICEK_OFFSET))(this);
	}

	::System::Int32 NCJCCADFKMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_NCJCCADFKMB_OFFSET))(this);
	}

	::System::String* AMGJMJBNFGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_AMGJMJBNFGA_OFFSET))(this);
	}

	::System::Int32 BJJLPOEIFOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_BJJLPOEIFOA_OFFSET))(this);
	}

	::System::Int32 DEEMJFCFPPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLNKFBBKG_DEEMJFCFPPF_OFFSET))(this);
	}
};
