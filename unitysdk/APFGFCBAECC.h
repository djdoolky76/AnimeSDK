#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define APFGFCBAECC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14585D30)
#define APFGFCBAECC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define APFGFCBAECC_BNKPPLGBEOK_OFFSET UNITYSDK_OFFSET(0x79F780)
#define APFGFCBAECC_COIDKNILHAA_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define APFGFCBAECC_DHJEJMMLPKC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define APFGFCBAECC_EDBLPLJKGMJ_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define APFGFCBAECC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define APFGFCBAECC_FGBEGPBLPMG_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define APFGFCBAECC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define APFGFCBAECC_FLGHJOGLAHE_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define APFGFCBAECC_FPFGHEIADIP_OFFSET UNITYSDK_OFFSET(0x79B560)
#define APFGFCBAECC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APFGFCBAECC_HBJKFJADMLJ_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define APFGFCBAECC_HDJOCACKBNF_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define APFGFCBAECC_HEDEOKGIBGN_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define APFGFCBAECC_IBECFLHNADA_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define APFGFCBAECC_IDLGPCKPCLL_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define APFGFCBAECC_JDICGBJLIEC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define APFGFCBAECC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define APFGFCBAECC_LBPOAOKCMDL_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define APFGFCBAECC_NBLHBLELAGG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define APFGFCBAECC_NNOONPBEKLF_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define APFGFCBAECC_OFJHCAHJAJA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define APFGFCBAECC_OIJANICGOFC_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define APFGFCBAECC_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define APFGFCBAECC_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define APFGFCBAECC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int APFGFCBAECC_TypeDefinitionIndex = 10111;

struct alignas(4) APFGFCBAECC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APFGFCBAECC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FLGHJOGLAHE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_FLGHJOGLAHE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HDJOCACKBNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_HDJOCACKBNF_OFFSET))(this);
	}

	::System::Int32 LBPOAOKCMDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_LBPOAOKCMDL_OFFSET))(this);
	}

	::System::Int32 BNKPPLGBEOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_BNKPPLGBEOK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::APFGFCBAECC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::APFGFCBAECC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FPFGHEIADIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_FPFGHEIADIP_OFFSET))(this);
	}

	::System::String* HEDEOKGIBGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_HEDEOKGIBGN_OFFSET))(this);
	}

	::System::Boolean EDBLPLJKGMJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_EDBLPLJKGMJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OIJANICGOFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_OIJANICGOFC_OFFSET))(this);
	}

	::System::Int32 DHJEJMMLPKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_DHJEJMMLPKC_OFFSET))(this);
	}

	::System::String* NBLHBLELAGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_NBLHBLELAGG_OFFSET))(this);
	}

	::System::Int32 IDLGPCKPCLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_IDLGPCKPCLL_OFFSET))(this);
	}

	::System::Int32 COIDKNILHAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_COIDKNILHAA_OFFSET))(this);
	}

	::System::Boolean FGBEGPBLPMG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_FGBEGPBLPMG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IBECFLHNADA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_IBECFLHNADA_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean NNOONPBEKLF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_NNOONPBEKLF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::APFGFCBAECC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APFGFCBAECC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APFGFCBAECC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OFJHCAHJAJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_OFJHCAHJAJA_OFFSET))(this);
	}

	::System::String* JDICGBJLIEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_JDICGBJLIEC_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Boolean HBJKFJADMLJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APFGFCBAECC_HBJKFJADMLJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFGFCBAECC_PIOBLPCEIJP_OFFSET))(this);
	}
};
