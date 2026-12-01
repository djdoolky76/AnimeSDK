#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GMMILJEDHID_AALLCJNMIEG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GMMILJEDHID_AIKMPMBHFHC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GMMILJEDHID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x182278B0)
#define GMMILJEDHID_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GMMILJEDHID_BMANLPPKHLH_OFFSET UNITYSDK_OFFSET(0x79E330)
#define GMMILJEDHID_CHBCLFCLCOL_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GMMILJEDHID_EODMCEBHPBH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GMMILJEDHID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GMMILJEDHID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMMILJEDHID_GKPKOODCMLF_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define GMMILJEDHID_GOILABJMOJO_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GMMILJEDHID_HIDLOHHMFMC_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define GMMILJEDHID_HKMFIAFKBHI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GMMILJEDHID_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GMMILJEDHID_HOADGKEKHNH_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define GMMILJEDHID_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GMMILJEDHID_JDANEBLCIKN_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define GMMILJEDHID_LLGGPMPEKEN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GMMILJEDHID_MLIBEGPCINK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GMMILJEDHID_NIBFEHKCDNM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define GMMILJEDHID_NKLHGFEFFFJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GMMILJEDHID_PPOKHOOFJOA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GMMILJEDHID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GMMILJEDHID_TypeDefinitionIndex = 11818;

struct alignas(4) GMMILJEDHID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMMILJEDHID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NKLHGFEFFFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_NKLHGFEFFFJ_OFFSET))(this);
	}

	::System::String* MLIBEGPCINK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_MLIBEGPCINK_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 GKPKOODCMLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_GKPKOODCMLF_OFFSET))(this);
	}

	::System::String* CHBCLFCLCOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_CHBCLFCLCOL_OFFSET))(this);
	}

	::System::String* EODMCEBHPBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_EODMCEBHPBH_OFFSET))(this);
	}

	::System::String* NIBFEHKCDNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_NIBFEHKCDNM_OFFSET))(this);
	}

	::System::String* PPOKHOOFJOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_PPOKHOOFJOA_OFFSET))(this);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_INHHEOJAFEN_OFFSET))(this);
	}

	::System::Int32 HIDLOHHMFMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_HIDLOHHMFMC_OFFSET))(this);
	}

	::System::String* AALLCJNMIEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_AALLCJNMIEG_OFFSET))(this);
	}

	/*
	static ::GMMILJEDHID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GMMILJEDHID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GMMILJEDHID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AIKMPMBHFHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_AIKMPMBHFHC_OFFSET))(this);
	}

	::System::String* HOADGKEKHNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_HOADGKEKHNH_OFFSET))(this);
	}

	::System::String* BMANLPPKHLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_BMANLPPKHLH_OFFSET))(this);
	}

	::System::String* LLGGPMPEKEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_LLGGPMPEKEN_OFFSET))(this);
	}

	::System::String* JDANEBLCIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_JDANEBLCIKN_OFFSET))(this);
	}

	::System::String* HKMFIAFKBHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_HKMFIAFKBHI_OFFSET))(this);
	}

	/*
	::GMMILJEDHID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMMILJEDHID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMMILJEDHID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GOILABJMOJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMILJEDHID_GOILABJMOJO_OFFSET))(this);
	}
};
