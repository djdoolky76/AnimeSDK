#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OPDIJMJNDDP_AFNJPMNKDGM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OPDIJMJNDDP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D80E850)
#define OPDIJMJNDDP_BADDPALGPFE_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define OPDIJMJNDDP_BFDICGGBMLG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OPDIJMJNDDP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OPDIJMJNDDP_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define OPDIJMJNDDP_DELLOLDACFK_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define OPDIJMJNDDP_EJICFKPKPLP_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define OPDIJMJNDDP_FCLDMHPDIHP_OFFSET UNITYSDK_OFFSET(0x7B8CC0)
#define OPDIJMJNDDP_FDDNHLCMOKG_OFFSET UNITYSDK_OFFSET(0x839BE0)
#define OPDIJMJNDDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OPDIJMJNDDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPDIJMJNDDP_GFBCMPELGAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OPDIJMJNDDP_GFHIAGCGEFL_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define OPDIJMJNDDP_IAAPJBGJNBO_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define OPDIJMJNDDP_JDBJOCNJFPF_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define OPDIJMJNDDP_JEJGHLBCJBH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OPDIJMJNDDP_JMPFJAAGFGH_OFFSET UNITYSDK_OFFSET(0x824BA0)
#define OPDIJMJNDDP_KHMKPPHGPPO_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define OPDIJMJNDDP_KJBBFJOHPLA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OPDIJMJNDDP_LBFIMOFLMCB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OPDIJMJNDDP_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define OPDIJMJNDDP_MGOIJMGFIDI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OPDIJMJNDDP_MPMDDDEEDLO_OFFSET UNITYSDK_OFFSET(0x79C140)
#define OPDIJMJNDDP_NDHFEOCIEIJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OPDIJMJNDDP_NFGGFNNAMIB_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define OPDIJMJNDDP_OCEBOJDGBDP_OFFSET UNITYSDK_OFFSET(0x7A00A0)
#define OPDIJMJNDDP_PEEGLHAIHIM_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define OPDIJMJNDDP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OPDIJMJNDDP_TypeDefinitionIndex = 14707;

struct alignas(4) OPDIJMJNDDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPDIJMJNDDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GFHIAGCGEFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_GFHIAGCGEFL_OFFSET))(this);
	}

	::System::Boolean JMPFJAAGFGH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_JMPFJAAGFGH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GFBCMPELGAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_GFBCMPELGAI_OFFSET))(this);
	}

	::System::Int32 NFGGFNNAMIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_NFGGFNNAMIB_OFFSET))(this);
	}

	/*
	static ::OPDIJMJNDDP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OPDIJMJNDDP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IAAPJBGJNBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_IAAPJBGJNBO_OFFSET))(this);
	}

	::System::Int32 EJICFKPKPLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_EJICFKPKPLP_OFFSET))(this);
	}

	::System::Int32 MGOIJMGFIDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_MGOIJMGFIDI_OFFSET))(this);
	}

	::System::Boolean FDDNHLCMOKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_FDDNHLCMOKG_OFFSET))(this);
	}

	/*
	::OPDIJMJNDDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPDIJMJNDDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JDBJOCNJFPF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_JDBJOCNJFPF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JEJGHLBCJBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_JEJGHLBCJBH_OFFSET))(this);
	}

	::System::String* BADDPALGPFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_BADDPALGPFE_OFFSET))(this);
	}

	::System::Int32 BFDICGGBMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_BFDICGGBMLG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LBFIMOFLMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_LBFIMOFLMCB_OFFSET))(this);
	}

	::System::String* CEMOMOHKBGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 AFNJPMNKDGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_AFNJPMNKDGM_OFFSET))(this);
	}

	::System::Boolean FCLDMHPDIHP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_FCLDMHPDIHP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PEEGLHAIHIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_PEEGLHAIHIM_OFFSET))(this);
	}

	::System::Int32 MPMDDDEEDLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_MPMDDDEEDLO_OFFSET))(this);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Boolean OCEBOJDGBDP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_OCEBOJDGBDP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KHMKPPHGPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_KHMKPPHGPPO_OFFSET))(this);
	}

	::System::String* KJBBFJOHPLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_KJBBFJOHPLA_OFFSET))(this);
	}

	::System::Int32 DELLOLDACFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_DELLOLDACFK_OFFSET))(this);
	}

	::System::Int32 NDHFEOCIEIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDIJMJNDDP_NDHFEOCIEIJ_OFFSET))(this);
	}
};
