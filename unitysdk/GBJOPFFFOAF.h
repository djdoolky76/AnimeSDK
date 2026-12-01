#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GBJOPFFFOAF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1904B410)
#define GBJOPFFFOAF_ANCGCLKJKMN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GBJOPFFFOAF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GBJOPFFFOAF_CGGJIBHACAH_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define GBJOPFFFOAF_CJBPEBAOIJA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define GBJOPFFFOAF_CKAJHPCBMBH_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define GBJOPFFFOAF_FHBLLCBEFCF_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define GBJOPFFFOAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBJOPFFFOAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBJOPFFFOAF_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define GBJOPFFFOAF_HFHEJJBEPJO_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define GBJOPFFFOAF_HFOAHFDAIIO_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define GBJOPFFFOAF_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79E330)
#define GBJOPFFFOAF_HOGFMFKEEIJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GBJOPFFFOAF_IBGKCPMLKPM_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define GBJOPFFFOAF_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GBJOPFFFOAF_KBNAIALFHGN_OFFSET UNITYSDK_OFFSET(0x79F270)
#define GBJOPFFFOAF_KOACKMAOHPG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define GBJOPFFFOAF_LALCHEKDKBL_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define GBJOPFFFOAF_LBDCAHAANIJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GBJOPFFFOAF_LGCGHIMGGMJ_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GBJOPFFFOAF_LNPBAPFFCNM_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define GBJOPFFFOAF_MIDJEPFBDEH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GBJOPFFFOAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBJOPFFFOAF_TypeDefinitionIndex = 17136;

struct alignas(4) GBJOPFFFOAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBJOPFFFOAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::Boolean HFHEJJBEPJO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_HFHEJJBEPJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LGCGHIMGGMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_LGCGHIMGGMJ_OFFSET))(this);
	}

	::System::Int32 CGGJIBHACAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_CGGJIBHACAH_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 KBNAIALFHGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_KBNAIALFHGN_OFFSET))(this);
	}

	::System::Int32 MIDJEPFBDEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_MIDJEPFBDEH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LNPBAPFFCNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_LNPBAPFFCNM_OFFSET))(this);
	}

	::System::Boolean CKAJHPCBMBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_CKAJHPCBMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HFOAHFDAIIO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_HFOAHFDAIIO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GBJOPFFFOAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBJOPFFFOAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::Int32 LALCHEKDKBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_LALCHEKDKBL_OFFSET))(this);
	}

	::System::Int32 FHBLLCBEFCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_FHBLLCBEFCF_OFFSET))(this);
	}

	/*
	static ::GBJOPFFFOAF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GBJOPFFFOAF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CJBPEBAOIJA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_CJBPEBAOIJA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IBGKCPMLKPM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_IBGKCPMLKPM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* ANCGCLKJKMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_ANCGCLKJKMN_OFFSET))(this);
	}

	::System::Int32 LBDCAHAANIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_LBDCAHAANIJ_OFFSET))(this);
	}

	::System::Int32 KOACKMAOHPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_KOACKMAOHPG_OFFSET))(this);
	}

	::System::Int32 HOGFMFKEEIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJOPFFFOAF_HOGFMFKEEIJ_OFFSET))(this);
	}
};
