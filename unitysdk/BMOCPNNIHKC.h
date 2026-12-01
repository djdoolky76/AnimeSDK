#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BMOCPNNIHKC_AGKCJEINHEG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BMOCPNNIHKC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16893EB0)
#define BMOCPNNIHKC_BGBONNIAMPG_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define BMOCPNNIHKC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BMOCPNNIHKC_CDKEIIFCMPA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BMOCPNNIHKC_DLCKBCEJJDF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BMOCPNNIHKC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BMOCPNNIHKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BMOCPNNIHKC_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BMOCPNNIHKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMOCPNNIHKC_HBFCCJKFHFC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BMOCPNNIHKC_HDDFNDFKDPC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BMOCPNNIHKC_JDKHCGMJEMH_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define BMOCPNNIHKC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BMOCPNNIHKC_MPEOOALKFDI_OFFSET UNITYSDK_OFFSET(0x79F730)
#define BMOCPNNIHKC_PBNMFJHIGDK_OFFSET UNITYSDK_OFFSET(0x796130)
#define BMOCPNNIHKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BMOCPNNIHKC_TypeDefinitionIndex = 17637;

struct alignas(4) BMOCPNNIHKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMOCPNNIHKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BGBONNIAMPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_BGBONNIAMPG_OFFSET))(this);
	}

	::System::String* DLCKBCEJJDF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_DLCKBCEJJDF_OFFSET))(this);
	}

	::System::Int32 MPEOOALKFDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_MPEOOALKFDI_OFFSET))(this);
	}

	::System::String* HBFCCJKFHFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_HBFCCJKFHFC_OFFSET))(this);
	}

	/*
	::BMOCPNNIHKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMOCPNNIHKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CDKEIIFCMPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_CDKEIIFCMPA_OFFSET))(this);
	}

	::System::Int32 AGKCJEINHEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_AGKCJEINHEG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean JDKHCGMJEMH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_JDKHCGMJEMH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* HDDFNDFKDPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_HDDFNDFKDPC_OFFSET))(this);
	}

	::System::Int32 PBNMFJHIGDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_PBNMFJHIGDK_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_FOAMJGOEEFP_OFFSET))(this);
	}

	/*
	static ::BMOCPNNIHKC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BMOCPNNIHKC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BMOCPNNIHKC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
