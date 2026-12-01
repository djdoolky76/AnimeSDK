#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKNCIGFNKLB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F731920)
#define PKNCIGFNKLB_ANDMLMJLEIF_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define PKNCIGFNKLB_BDFIFGCILBO_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define PKNCIGFNKLB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PKNCIGFNKLB_DLHENFGFKIP_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define PKNCIGFNKLB_EHAKBCCDBCI_OFFSET UNITYSDK_OFFSET(0x7AA5F0)
#define PKNCIGFNKLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKNCIGFNKLB_FKNMNLPBGLM_OFFSET UNITYSDK_OFFSET(0x7B8880)
#define PKNCIGFNKLB_FNCIAFHEFGJ_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define PKNCIGFNKLB_GAEDNJFJAKM_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define PKNCIGFNKLB_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PKNCIGFNKLB_GCLHONDANCD_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define PKNCIGFNKLB_GEMNOBLOKDI_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define PKNCIGFNKLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKNCIGFNKLB_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x79E330)
#define PKNCIGFNKLB_HPODMDPIGJA_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define PKNCIGFNKLB_IEBBDFLDAME_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define PKNCIGFNKLB_INFJOIGCGFB_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define PKNCIGFNKLB_JCIAMKKBJKC_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define PKNCIGFNKLB_KJMHOAHBADN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PKNCIGFNKLB_LBABBGBLMCI_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define PKNCIGFNKLB_LCPPJMFPGIC_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define PKNCIGFNKLB_LHPCHONBPCD_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define PKNCIGFNKLB_MHJHBLGJONF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PKNCIGFNKLB_MHOJNEIGIJP_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define PKNCIGFNKLB_NAHBMOMOJKK_OFFSET UNITYSDK_OFFSET(0x796130)
#define PKNCIGFNKLB_NGOMHBDGFPO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PKNCIGFNKLB_OGICOLMOGFC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PKNCIGFNKLB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKNCIGFNKLB_TypeDefinitionIndex = 15297;

struct alignas(4) PKNCIGFNKLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKNCIGFNKLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PKNCIGFNKLB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKNCIGFNKLB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean BDFIFGCILBO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_BDFIFGCILBO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KJMHOAHBADN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_KJMHOAHBADN_OFFSET))(this);
	}

	::System::Boolean ANDMLMJLEIF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_ANDMLMJLEIF_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GCELPMEDENF_OFFSET))(this);
	}

	::System::Int32 INFJOIGCGFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_INFJOIGCGFB_OFFSET))(this);
	}

	::System::Int32 LBABBGBLMCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_LBABBGBLMCI_OFFSET))(this);
	}

	::System::Int32 NGOMHBDGFPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_NGOMHBDGFPO_OFFSET))(this);
	}

	::System::String* MHOJNEIGIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_MHOJNEIGIJP_OFFSET))(this);
	}

	::System::Int32 JCIAMKKBJKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_JCIAMKKBJKC_OFFSET))(this);
	}

	::System::String* MHJHBLGJONF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_MHJHBLGJONF_OFFSET))(this);
	}

	::System::Int32 GAEDNJFJAKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GAEDNJFJAKM_OFFSET))(this);
	}

	::System::Boolean HPODMDPIGJA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_HPODMDPIGJA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GOILIDLAPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GOILIDLAPJB_OFFSET))(this);
	}

	::System::String* OGICOLMOGFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_OGICOLMOGFC_OFFSET))(this);
	}

	::System::Boolean IEBBDFLDAME(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_IEBBDFLDAME_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LHPCHONBPCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_LHPCHONBPCD_OFFSET))(this);
	}

	::System::Int32 DLHENFGFKIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_DLHENFGFKIP_OFFSET))(this);
	}

	::System::String* FNCIAFHEFGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_FNCIAFHEFGJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean GEMNOBLOKDI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GEMNOBLOKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FKNMNLPBGLM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_FKNMNLPBGLM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PKNCIGFNKLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKNCIGFNKLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NAHBMOMOJKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_NAHBMOMOJKK_OFFSET))(this);
	}

	::System::Int32 GCLHONDANCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_GCLHONDANCD_OFFSET))(this);
	}

	::System::Int32 LCPPJMFPGIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_LCPPJMFPGIC_OFFSET))(this);
	}

	::System::Boolean EHAKBCCDBCI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCIGFNKLB_EHAKBCCDBCI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
