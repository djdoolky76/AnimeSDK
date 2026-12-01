#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EPONBIBCKCL_AKMPDBBDPDG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EPONBIBCKCL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F9F410)
#define EPONBIBCKCL_AMGACGCIMMC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EPONBIBCKCL_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define EPONBIBCKCL_CAONLOEIFJA_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define EPONBIBCKCL_CNOENNMLNEG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EPONBIBCKCL_DGDBEJPJPEM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EPONBIBCKCL_DODCGLMEGBH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EPONBIBCKCL_EHHGKIGODIG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EPONBIBCKCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EPONBIBCKCL_GELBFBJELBK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define EPONBIBCKCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPONBIBCKCL_GKNOKGMFBCA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EPONBIBCKCL_GPMHADHECIM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define EPONBIBCKCL_IPPDMLHOANJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EPONBIBCKCL_KIGBIAFLKJP_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define EPONBIBCKCL_KJFNBIDELKK_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define EPONBIBCKCL_LLLBPKODINH_OFFSET UNITYSDK_OFFSET(0x83F3F0)
#define EPONBIBCKCL_MDPIACNEBPB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EPONBIBCKCL_MPMCGFOKACC_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define EPONBIBCKCL_NCGGMKMPIJP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define EPONBIBCKCL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EPONBIBCKCL_TypeDefinitionIndex = 11245;

struct alignas(4) EPONBIBCKCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPONBIBCKCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EPONBIBCKCL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EPONBIBCKCL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EPONBIBCKCL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KIGBIAFLKJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_KIGBIAFLKJP_OFFSET))(this);
	}

	::System::String* CAONLOEIFJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_CAONLOEIFJA_OFFSET))(this);
	}

	::System::String* NCGGMKMPIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_NCGGMKMPIJP_OFFSET))(this);
	}

	::System::Int32 AMGACGCIMMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_AMGACGCIMMC_OFFSET))(this);
	}

	::System::Int32 MDPIACNEBPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_MDPIACNEBPB_OFFSET))(this);
	}

	::System::Int32 AKMPDBBDPDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_AKMPDBBDPDG_OFFSET))(this);
	}

	::System::String* DODCGLMEGBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_DODCGLMEGBH_OFFSET))(this);
	}

	::System::String* GPMHADHECIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_GPMHADHECIM_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 MPMCGFOKACC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_MPMCGFOKACC_OFFSET))(this);
	}

	::System::String* IPPDMLHOANJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_IPPDMLHOANJ_OFFSET))(this);
	}

	::System::Int32 EHHGKIGODIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_EHHGKIGODIG_OFFSET))(this);
	}

	/*
	::EPONBIBCKCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPONBIBCKCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPONBIBCKCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single LLLBPKODINH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_LLLBPKODINH_OFFSET))(this);
	}

	::System::String* GKNOKGMFBCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_GKNOKGMFBCA_OFFSET))(this);
	}

	::System::String* KJFNBIDELKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_KJFNBIDELKK_OFFSET))(this);
	}

	::System::String* DGDBEJPJPEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_DGDBEJPJPEM_OFFSET))(this);
	}

	::System::Int32 CNOENNMLNEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_CNOENNMLNEG_OFFSET))(this);
	}

	::System::Int32 GELBFBJELBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPONBIBCKCL_GELBFBJELBK_OFFSET))(this);
	}
};
