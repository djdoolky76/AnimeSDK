#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MGHJFLLMAMG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8FD140)
#define MGHJFLLMAMG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MGHJFLLMAMG_BNEJHPAFCCK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MGHJFLLMAMG_DCABCCHEMKA_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define MGHJFLLMAMG_DFHJDILMLEG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MGHJFLLMAMG_DOOELDFPGJK_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define MGHJFLLMAMG_EIPKJCDLGBO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MGHJFLLMAMG_EJDPOFJLPAM_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define MGHJFLLMAMG_EJGAMKMFHFD_OFFSET UNITYSDK_OFFSET(0x79F7E0)
#define MGHJFLLMAMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MGHJFLLMAMG_GCIJAAOKFHP_OFFSET UNITYSDK_OFFSET(0x79F270)
#define MGHJFLLMAMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGHJFLLMAMG_GODJOCNELCM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MGHJFLLMAMG_IDBBDADFKLD_OFFSET UNITYSDK_OFFSET(0x79F610)
#define MGHJFLLMAMG_JBDMFJLEDEF_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define MGHJFLLMAMG_JLILIOMLHNM_OFFSET UNITYSDK_OFFSET(0x79F670)
#define MGHJFLLMAMG_JOIHPDEEFDI_OFFSET UNITYSDK_OFFSET(0x7B7820)
#define MGHJFLLMAMG_KAAGCICCHAN_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define MGHJFLLMAMG_KDEJBABAKOL_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define MGHJFLLMAMG_MEHNCICKNOO_OFFSET UNITYSDK_OFFSET(0x79F550)
#define MGHJFLLMAMG_MFCNBGFCNNA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define MGHJFLLMAMG_NFCGPKOMEIA_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MGHJFLLMAMG_NICJPGEKJLH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define MGHJFLLMAMG_NIJEHNNGHBL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MGHJFLLMAMG_NOILKEKADCO_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define MGHJFLLMAMG_OPEIEJDAGKG_OFFSET UNITYSDK_OFFSET(0x79C190)
#define MGHJFLLMAMG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MGHJFLLMAMG_TypeDefinitionIndex = 13717;

struct alignas(4) MGHJFLLMAMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGHJFLLMAMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JOIHPDEEFDI(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_JOIHPDEEFDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JLILIOMLHNM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_JLILIOMLHNM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* EIPKJCDLGBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_EIPKJCDLGBO_OFFSET))(this);
	}

	::System::Boolean DOOELDFPGJK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_DOOELDFPGJK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MFCNBGFCNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_MFCNBGFCNNA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GCIJAAOKFHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_GCIJAAOKFHP_OFFSET))(this);
	}

	::System::Int32 OPEIEJDAGKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_OPEIEJDAGKG_OFFSET))(this);
	}

	::System::Int32 BNEJHPAFCCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_BNEJHPAFCCK_OFFSET))(this);
	}

	::System::String* DFHJDILMLEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_DFHJDILMLEG_OFFSET))(this);
	}

	::System::Int32 GODJOCNELCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_GODJOCNELCM_OFFSET))(this);
	}

	::System::Boolean EJGAMKMFHFD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_EJGAMKMFHFD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MGHJFLLMAMG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MGHJFLLMAMG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DCABCCHEMKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_DCABCCHEMKA_OFFSET))(this);
	}

	::System::String* NIJEHNNGHBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_NIJEHNNGHBL_OFFSET))(this);
	}

	::System::Int32 IDBBDADFKLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_IDBBDADFKLD_OFFSET))(this);
	}

	::System::Int32 KAAGCICCHAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_KAAGCICCHAN_OFFSET))(this);
	}

	::System::Boolean KDEJBABAKOL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_KDEJBABAKOL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NOILKEKADCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_NOILKEKADCO_OFFSET))(this);
	}

	::System::Int32 EJDPOFJLPAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_EJDPOFJLPAM_OFFSET))(this);
	}

	::System::Int32 JBDMFJLEDEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_JBDMFJLEDEF_OFFSET))(this);
	}

	/*
	::MGHJFLLMAMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGHJFLLMAMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NFCGPKOMEIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_NFCGPKOMEIA_OFFSET))(this);
	}

	::System::Boolean MEHNCICKNOO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_MEHNCICKNOO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NICJPGEKJLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHJFLLMAMG_NICJPGEKJLH_OFFSET))(this);
	}
};
