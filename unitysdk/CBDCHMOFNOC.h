#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CBDCHMOFNOC_AHGNGHDJLOK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CBDCHMOFNOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F7E370)
#define CBDCHMOFNOC_BNBKIADGIFG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CBDCHMOFNOC_CJDPBNKDBPE_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CBDCHMOFNOC_EOBMDCDKHIH_OFFSET UNITYSDK_OFFSET(0x8177E0)
#define CBDCHMOFNOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CBDCHMOFNOC_FJPFMMPDLCK_OFFSET UNITYSDK_OFFSET(0x806960)
#define CBDCHMOFNOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBDCHMOFNOC_GGMNJINOBNJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CBDCHMOFNOC_HJNJCCLDJOI_OFFSET UNITYSDK_OFFSET(0x813940)
#define CBDCHMOFNOC_KBBHEMKOPGJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CBDCHMOFNOC_KCHKFGGJKBF_OFFSET UNITYSDK_OFFSET(0x817830)
#define CBDCHMOFNOC_KHIHNCHPFID_OFFSET UNITYSDK_OFFSET(0x806910)
#define CBDCHMOFNOC_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CBDCHMOFNOC_MGCEGBJKIND_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CBDCHMOFNOC_NKAJMLGGFLC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CBDCHMOFNOC_NLPANFOLKPI_OFFSET UNITYSDK_OFFSET(0x7A8050)
#define CBDCHMOFNOC_NMMFANPLIGH_OFFSET UNITYSDK_OFFSET(0x807470)
#define CBDCHMOFNOC_ODFGKMNBBBM_OFFSET UNITYSDK_OFFSET(0x816B70)
#define CBDCHMOFNOC_PHFFAMEDPLM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CBDCHMOFNOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CBDCHMOFNOC_TypeDefinitionIndex = 15920;

struct alignas(4) CBDCHMOFNOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBDCHMOFNOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single KHIHNCHPFID()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_KHIHNCHPFID_OFFSET))(this);
	}

	::System::String* AHGNGHDJLOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_AHGNGHDJLOK_OFFSET))(this);
	}

	::System::String* BNBKIADGIFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_BNBKIADGIFG_OFFSET))(this);
	}

	::System::String* NKAJMLGGFLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_NKAJMLGGFLC_OFFSET))(this);
	}

	::System::String* KHJIFCDKGNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_KHJIFCDKGNK_OFFSET))(this);
	}

	::System::String* KBBHEMKOPGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_KBBHEMKOPGJ_OFFSET))(this);
	}

	/*
	static ::CBDCHMOFNOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CBDCHMOFNOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CBDCHMOFNOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBDCHMOFNOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJDPBNKDBPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_CJDPBNKDBPE_OFFSET))(this);
	}

	::System::Single ODFGKMNBBBM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_ODFGKMNBBBM_OFFSET))(this);
	}

	::System::Single HJNJCCLDJOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_HJNJCCLDJOI_OFFSET))(this);
	}

	::System::Single NLPANFOLKPI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_NLPANFOLKPI_OFFSET))(this);
	}

	::System::Int32 MGCEGBJKIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_MGCEGBJKIND_OFFSET))(this);
	}

	::System::Single NMMFANPLIGH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_NMMFANPLIGH_OFFSET))(this);
	}

	::System::Single FJPFMMPDLCK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_FJPFMMPDLCK_OFFSET))(this);
	}

	::System::Single KCHKFGGJKBF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_KCHKFGGJKBF_OFFSET))(this);
	}

	::System::Int32 PHFFAMEDPLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_PHFFAMEDPLM_OFFSET))(this);
	}

	::System::Single EOBMDCDKHIH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_EOBMDCDKHIH_OFFSET))(this);
	}

	::System::String* GGMNJINOBNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDCHMOFNOC_GGMNJINOBNJ_OFFSET))(this);
	}
};
