#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AGFMMGMHEAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CD30B0)
#define AGFMMGMHEAD_CBOAGMMADEF_OFFSET UNITYSDK_OFFSET(0x7A9100)
#define AGFMMGMHEAD_CFENKLKDIKK_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define AGFMMGMHEAD_DBPDAHLDMNJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AGFMMGMHEAD_DOALKDLDMBI_OFFSET UNITYSDK_OFFSET(0x7AB670)
#define AGFMMGMHEAD_DPPNEHLBHHH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGFMMGMHEAD_EPPMFNLDEHB_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define AGFMMGMHEAD_FBOJHNKAHLH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AGFMMGMHEAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGFMMGMHEAD_FLHIAIDPIIF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AGFMMGMHEAD_GCNPPMILLNI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AGFMMGMHEAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGFMMGMHEAD_GKDDJONBINH_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define AGFMMGMHEAD_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define AGFMMGMHEAD_HDFENDDGGCE_OFFSET UNITYSDK_OFFSET(0x8137A0)
#define AGFMMGMHEAD_IIKIFJALPLN_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define AGFMMGMHEAD_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x797F10)
#define AGFMMGMHEAD_KACFHENNNNG_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define AGFMMGMHEAD_LGBAPBGCCKB_OFFSET UNITYSDK_OFFSET(0x7A0D80)
#define AGFMMGMHEAD_MLAELMKONMF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AGFMMGMHEAD_NHEKEDCKJFJ_OFFSET UNITYSDK_OFFSET(0x79F610)
#define AGFMMGMHEAD_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x793020)
#define AGFMMGMHEAD_OCOINEPONAF_OFFSET UNITYSDK_OFFSET(0x791C60)
#define AGFMMGMHEAD_OHJIILKJGLO_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define AGFMMGMHEAD_OKPMPIJGCFC_OFFSET UNITYSDK_OFFSET(0x813860)
#define AGFMMGMHEAD_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x796130)
#define AGFMMGMHEAD_PKMIKCKLAEH_OFFSET UNITYSDK_OFFSET(0x796EF0)
#define AGFMMGMHEAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGFMMGMHEAD_TypeDefinitionIndex = 11358;

struct alignas(4) AGFMMGMHEAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGFMMGMHEAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PKMIKCKLAEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_PKMIKCKLAEH_OFFSET))(this);
	}

	/*
	::AGFMMGMHEAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGFMMGMHEAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FLHIAIDPIIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_FLHIAIDPIIF_OFFSET))(this);
	}

	::System::Int32 FBOJHNKAHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_FBOJHNKAHLH_OFFSET))(this);
	}

	::System::Int32 GKDDJONBINH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_GKDDJONBINH_OFFSET))(this);
	}

	::System::Int32 DPPNEHLBHHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_DPPNEHLBHHH_OFFSET))(this);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_NJOCNIONHIE_OFFSET))(this);
	}

	::System::String* DBPDAHLDMNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_DBPDAHLDMNJ_OFFSET))(this);
	}

	::System::String* MLAELMKONMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_MLAELMKONMF_OFFSET))(this);
	}

	/*
	static ::AGFMMGMHEAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGFMMGMHEAD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OHJIILKJGLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_OHJIILKJGLO_OFFSET))(this);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::String* IIKIFJALPLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_IIKIFJALPLN_OFFSET))(this);
	}

	::System::Boolean HDFENDDGGCE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_HDFENDDGGCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GCNPPMILLNI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_GCNPPMILLNI_OFFSET))(this);
	}

	::System::String* LGBAPBGCCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_LGBAPBGCCKB_OFFSET))(this);
	}

	::System::Int32 NHEKEDCKJFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_NHEKEDCKJFJ_OFFSET))(this);
	}

	::System::Boolean CFENKLKDIKK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_CFENKLKDIKK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 CBOAGMMADEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_CBOAGMMADEF_OFFSET))(this);
	}

	::System::String* EPPMFNLDEHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_EPPMFNLDEHB_OFFSET))(this);
	}

	::System::Boolean OKPMPIJGCFC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_OKPMPIJGCFC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DOALKDLDMBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_DOALKDLDMBI_OFFSET))(this);
	}

	::System::String* OCOINEPONAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_OCOINEPONAF_OFFSET))(this);
	}

	::System::String* KACFHENNNNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_KACFHENNNNG_OFFSET))(this);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFMMGMHEAD_INHHEOJAFEN_OFFSET))(this);
	}
};
