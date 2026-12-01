#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OGCKDGFAEED_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define OGCKDGFAEED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7918B0)
#define OGCKDGFAEED_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OGCKDGFAEED_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7D5F20)
#define OGCKDGFAEED_FDEBHDBNJOF_OFFSET UNITYSDK_OFFSET(0x7AA750)
#define OGCKDGFAEED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OGCKDGFAEED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGCKDGFAEED_GPOGCDLJBCO_OFFSET UNITYSDK_OFFSET(0x79CCE0)
#define OGCKDGFAEED_KPEABNAPDLN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OGCKDGFAEED_LBHLCMIEOJC_OFFSET UNITYSDK_OFFSET(0x7A0A00)
#define OGCKDGFAEED_LOPBCNCHEIB_OFFSET UNITYSDK_OFFSET(0x7A0C00)
#define OGCKDGFAEED_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7D5EC0)
#define OGCKDGFAEED_OMJMANJFDFD_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define OGCKDGFAEED_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define OGCKDGFAEED_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define OGCKDGFAEED_PPANLFDLDIP_OFFSET UNITYSDK_OFFSET(0x7AA670)
#define OGCKDGFAEED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OGCKDGFAEED_TypeDefinitionIndex = 10519;

struct alignas(4) OGCKDGFAEED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGCKDGFAEED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* KPEABNAPDLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_KPEABNAPDLN_OFFSET))(this);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_NKMHNPILPPA_OFFSET))(this);
	}

	::System::String* LBHLCMIEOJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_LBHLCMIEOJC_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 PPANLFDLDIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_PPANLFDLDIP_OFFSET))(this);
	}

	::System::Boolean FDEBHDBNJOF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OGCKDGFAEED_FDEBHDBNJOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OGCKDGFAEED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGCKDGFAEED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGCKDGFAEED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OGCKDGFAEED_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LOPBCNCHEIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_LOPBCNCHEIB_OFFSET))(this);
	}

	::System::String* OMJMANJFDFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_OMJMANJFDFD_OFFSET))(this);
	}

	::System::String* GPOGCDLJBCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKDGFAEED_GPOGCDLJBCO_OFFSET))(this);
	}

	/*
	static ::OGCKDGFAEED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OGCKDGFAEED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OGCKDGFAEED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
