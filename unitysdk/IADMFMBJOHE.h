#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IADMFMBJOHE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1636F590)
#define IADMFMBJOHE_BBENIKPMMKK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IADMFMBJOHE_BDOHLHDFPLH_OFFSET UNITYSDK_OFFSET(0x796540)
#define IADMFMBJOHE_BFKOGEGELEJ_OFFSET UNITYSDK_OFFSET(0x79DEC0)
#define IADMFMBJOHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IADMFMBJOHE_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define IADMFMBJOHE_DMCIPLGMMEF_OFFSET UNITYSDK_OFFSET(0x7AB5F0)
#define IADMFMBJOHE_EJDHJEJBIHG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IADMFMBJOHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IADMFMBJOHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IADMFMBJOHE_HMEKGCCKEFJ_OFFSET UNITYSDK_OFFSET(0x7AB670)
#define IADMFMBJOHE_IIGBKKGDNJI_OFFSET UNITYSDK_OFFSET(0x7B8880)
#define IADMFMBJOHE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79AD60)
#define IADMFMBJOHE_LLPHOFDIDNB_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define IADMFMBJOHE_MKICNGFEEGA_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define IADMFMBJOHE_NJPDBMLHFID_OFFSET UNITYSDK_OFFSET(0x79D0E0)
#define IADMFMBJOHE_OGKPDFDFPKA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IADMFMBJOHE_PAINHGIABNH_OFFSET UNITYSDK_OFFSET(0x79E250)
#define IADMFMBJOHE_PBIKJANKOMP_OFFSET UNITYSDK_OFFSET(0x79DFC0)
#define IADMFMBJOHE_PEDDPMIGGCH_OFFSET UNITYSDK_OFFSET(0x7FA8B0)
#define IADMFMBJOHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IADMFMBJOHE_TypeDefinitionIndex = 13483;

struct alignas(4) IADMFMBJOHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IADMFMBJOHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFKOGEGELEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_BFKOGEGELEJ_OFFSET))(this);
	}

	::System::String* LLPHOFDIDNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_LLPHOFDIDNB_OFFSET))(this);
	}

	::System::Int32 BBENIKPMMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_BBENIKPMMKK_OFFSET))(this);
	}

	/*
	::IADMFMBJOHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IADMFMBJOHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IADMFMBJOHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_JONMICJOGHF_OFFSET))(this);
	}

	::System::Boolean DMCIPLGMMEF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IADMFMBJOHE_DMCIPLGMMEF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HMEKGCCKEFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_HMEKGCCKEFJ_OFFSET))(this);
	}

	::System::Int32 NJPDBMLHFID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_NJPDBMLHFID_OFFSET))(this);
	}

	/*
	static ::IADMFMBJOHE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IADMFMBJOHE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IADMFMBJOHE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PEDDPMIGGCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_PEDDPMIGGCH_OFFSET))(this);
	}

	::System::Int32 MKICNGFEEGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_MKICNGFEEGA_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Boolean PAINHGIABNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IADMFMBJOHE_PAINHGIABNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OGKPDFDFPKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_OGKPDFDFPKA_OFFSET))(this);
	}

	::System::Boolean IIGBKKGDNJI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IADMFMBJOHE_IIGBKKGDNJI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BDOHLHDFPLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_BDOHLHDFPLH_OFFSET))(this);
	}

	::System::String* EJDHJEJBIHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMFMBJOHE_EJDHJEJBIHG_OFFSET))(this);
	}

	::System::Boolean PBIKJANKOMP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IADMFMBJOHE_PBIKJANKOMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
