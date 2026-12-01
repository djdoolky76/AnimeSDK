#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JCOHKPGLDCM_ADPKONLEOCC_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define JCOHKPGLDCM_AEGMPBFGENH_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define JCOHKPGLDCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB9F2F0)
#define JCOHKPGLDCM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCOHKPGLDCM_BLJNMIDLNFO_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define JCOHKPGLDCM_BODPOFECINL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define JCOHKPGLDCM_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JCOHKPGLDCM_DANOEDHLEEP_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define JCOHKPGLDCM_DEBMGCCLOBP_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define JCOHKPGLDCM_FBMPGNEKMIC_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define JCOHKPGLDCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCOHKPGLDCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCOHKPGLDCM_HMDJCAFOOGM_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JCOHKPGLDCM_IDIHOFACNCN_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define JCOHKPGLDCM_IHMMKHANKFE_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define JCOHKPGLDCM_JAHKEHECJPK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JCOHKPGLDCM_JHNFBNMHKKK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JCOHKPGLDCM_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79C140)
#define JCOHKPGLDCM_KEKLBALIJMO_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define JCOHKPGLDCM_KGMCDPDJPPP_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define JCOHKPGLDCM_KPKMNHAPBAJ_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define JCOHKPGLDCM_NKAKAKLJFDF_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define JCOHKPGLDCM_NKJJOHDHKKI_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define JCOHKPGLDCM_PBOLELFGPPP_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define JCOHKPGLDCM_PHGIICPEGDC_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define JCOHKPGLDCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCOHKPGLDCM_TypeDefinitionIndex = 15437;

struct alignas(4) JCOHKPGLDCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCOHKPGLDCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_JJLLLKJJNNP_OFFSET))(this);
	}

	::System::Boolean KPKMNHAPBAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_KPKMNHAPBAJ_OFFSET))(this);
	}

	::System::Int32 JHNFBNMHKKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_JHNFBNMHKKK_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 BODPOFECINL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_BODPOFECINL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DANOEDHLEEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_DANOEDHLEEP_OFFSET))(this);
	}

	::System::Int32 PBOLELFGPPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_PBOLELFGPPP_OFFSET))(this);
	}

	::System::Boolean BLJNMIDLNFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_BLJNMIDLNFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FBMPGNEKMIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_FBMPGNEKMIC_OFFSET))(this);
	}

	/*
	static ::JCOHKPGLDCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JCOHKPGLDCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single DEBMGCCLOBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_DEBMGCCLOBP_OFFSET))(this);
	}

	::System::String* NKJJOHDHKKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_NKJJOHDHKKI_OFFSET))(this);
	}

	::System::Int32 AEGMPBFGENH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_AEGMPBFGENH_OFFSET))(this);
	}

	::System::Int32 IDIHOFACNCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_IDIHOFACNCN_OFFSET))(this);
	}

	::System::Int32 ADPKONLEOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_ADPKONLEOCC_OFFSET))(this);
	}

	/*
	::JCOHKPGLDCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCOHKPGLDCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HMDJCAFOOGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_HMDJCAFOOGM_OFFSET))(this);
	}

	::System::Int32 NKAKAKLJFDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_NKAKAKLJFDF_OFFSET))(this);
	}

	::System::Boolean KGMCDPDJPPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_KGMCDPDJPPP_OFFSET))(this);
	}

	::System::Int32 JAHKEHECJPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_JAHKEHECJPK_OFFSET))(this);
	}

	::System::Single KEKLBALIJMO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_KEKLBALIJMO_OFFSET))(this);
	}

	::System::Single PHGIICPEGDC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_PHGIICPEGDC_OFFSET))(this);
	}

	::System::Boolean IHMMKHANKFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOHKPGLDCM_IHMMKHANKFE_OFFSET))(this);
	}
};
