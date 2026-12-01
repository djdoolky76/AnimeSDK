#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DGCHMHFNPNN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CFBF00)
#define DGCHMHFNPNN_ALFCMFLNBDM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DGCHMHFNPNN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DGCHMHFNPNN_BNENDBOGBJK_OFFSET UNITYSDK_OFFSET(0x79C060)
#define DGCHMHFNPNN_DOLJOGBMKPM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DGCHMHFNPNN_FANPGPOIKLL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DGCHMHFNPNN_FDOKHIEPPII_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DGCHMHFNPNN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DGCHMHFNPNN_GEEHFDAKOBD_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define DGCHMHFNPNN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGCHMHFNPNN_IMJJEPGGDIH_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define DGCHMHFNPNN_JMCKGLMNHKC_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define DGCHMHFNPNN_KDOKMIPJBNE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DGCHMHFNPNN_LAJLLLPOGDJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DGCHMHFNPNN_LDJIJOMNNPJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DGCHMHFNPNN_LDPODPGEDHP_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define DGCHMHFNPNN_NJLGMHCOMNF_OFFSET UNITYSDK_OFFSET(0x79F270)
#define DGCHMHFNPNN_NNKGGMBLPPM_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define DGCHMHFNPNN_OJNBLMEAHHL_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define DGCHMHFNPNN_PAIKEOMCLFH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DGCHMHFNPNN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DGCHMHFNPNN_TypeDefinitionIndex = 13383;

struct alignas(4) DGCHMHFNPNN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGCHMHFNPNN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JMCKGLMNHKC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_JMCKGLMNHKC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NNKGGMBLPPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_NNKGGMBLPPM_OFFSET))(this);
	}

	::System::String* KDOKMIPJBNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_KDOKMIPJBNE_OFFSET))(this);
	}

	::System::String* LDJIJOMNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_LDJIJOMNNPJ_OFFSET))(this);
	}

	::System::String* DOLJOGBMKPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_DOLJOGBMKPM_OFFSET))(this);
	}

	::System::String* FANPGPOIKLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_FANPGPOIKLL_OFFSET))(this);
	}

	::System::Int32 PAIKEOMCLFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_PAIKEOMCLFH_OFFSET))(this);
	}

	::System::Int32 NJLGMHCOMNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_NJLGMHCOMNF_OFFSET))(this);
	}

	/*
	::DGCHMHFNPNN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGCHMHFNPNN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LAJLLLPOGDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_LAJLLLPOGDJ_OFFSET))(this);
	}

	::System::Boolean OJNBLMEAHHL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_OJNBLMEAHHL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FDOKHIEPPII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_FDOKHIEPPII_OFFSET))(this);
	}

	::System::String* ALFCMFLNBDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_ALFCMFLNBDM_OFFSET))(this);
	}

	::System::Boolean IMJJEPGGDIH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_IMJJEPGGDIH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DGCHMHFNPNN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DGCHMHFNPNN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LDPODPGEDHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_LDPODPGEDHP_OFFSET))(this);
	}

	::System::Int32 GEEHFDAKOBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_GEEHFDAKOBD_OFFSET))(this);
	}

	::System::Int32 BNENDBOGBJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCHMHFNPNN_BNENDBOGBJK_OFFSET))(this);
	}
};
