#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FKNDMIAFEJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174FD810)
#define FKNDMIAFEJB_CFICMGCLBCK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FKNDMIAFEJB_DFMFFBPLIBO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define FKNDMIAFEJB_EHBMEBKPDHD_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define FKNDMIAFEJB_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FKNDMIAFEJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKNDMIAFEJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKNDMIAFEJB_HBLMCAHOIMH_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define FKNDMIAFEJB_IPJFJDNIFIL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FKNDMIAFEJB_JBCFKOKNEKF_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define FKNDMIAFEJB_LLOIMOPONDH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FKNDMIAFEJB_OAMOBABOBOL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FKNDMIAFEJB_OBFPDKACIJG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FKNDMIAFEJB_PFPHONAIFNE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FKNDMIAFEJB_PLPJBBELFBC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FKNDMIAFEJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKNDMIAFEJB_TypeDefinitionIndex = 10441;

struct alignas(4) FKNDMIAFEJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKNDMIAFEJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EHBMEBKPDHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_EHBMEBKPDHD_OFFSET))(this);
	}

	::System::String* HBLMCAHOIMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_HBLMCAHOIMH_OFFSET))(this);
	}

	::System::Int32 PFPHONAIFNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_PFPHONAIFNE_OFFSET))(this);
	}

	::System::Boolean JBCFKOKNEKF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_JBCFKOKNEKF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LLOIMOPONDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_LLOIMOPONDH_OFFSET))(this);
	}

	::System::String* CFICMGCLBCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_CFICMGCLBCK_OFFSET))(this);
	}

	::System::Int32 OBFPDKACIJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_OBFPDKACIJG_OFFSET))(this);
	}

	/*
	::FKNDMIAFEJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKNDMIAFEJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FKNDMIAFEJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKNDMIAFEJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PLPJBBELFBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_PLPJBBELFBC_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::String* OAMOBABOBOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_OAMOBABOBOL_OFFSET))(this);
	}

	::System::Int32 IPJFJDNIFIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_IPJFJDNIFIL_OFFSET))(this);
	}

	::System::String* DFMFFBPLIBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNDMIAFEJB_DFMFFBPLIBO_OFFSET))(this);
	}
};
