#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKILPCDFBMA_AAAICHBKNMO_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define AKILPCDFBMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174CD380)
#define AKILPCDFBMA_BHOLJCLGFIA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AKILPCDFBMA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AKILPCDFBMA_CAJBADANNKD_OFFSET UNITYSDK_OFFSET(0x796130)
#define AKILPCDFBMA_EDLNDCBEJNG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AKILPCDFBMA_EONDOBINJGH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AKILPCDFBMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKILPCDFBMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKILPCDFBMA_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define AKILPCDFBMA_JFALPPAIOEC_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define AKILPCDFBMA_JPHBGOBKLOO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKILPCDFBMA_LCIDJJCPGMH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AKILPCDFBMA_MANNBHCFKAF_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define AKILPCDFBMA_NFLKLILGKKO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AKILPCDFBMA_NMPINLBLPOF_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define AKILPCDFBMA_OGCIJDJGCMN_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define AKILPCDFBMA_OOEDIEINDLB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AKILPCDFBMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKILPCDFBMA_TypeDefinitionIndex = 9842;

struct alignas(4) AKILPCDFBMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKILPCDFBMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EDLNDCBEJNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_EDLNDCBEJNG_OFFSET))(this);
	}

	::System::String* LCIDJJCPGMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_LCIDJJCPGMH_OFFSET))(this);
	}

	::System::Int32 CAJBADANNKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_CAJBADANNKD_OFFSET))(this);
	}

	::System::String* MANNBHCFKAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_MANNBHCFKAF_OFFSET))(this);
	}

	::System::Int32 AAAICHBKNMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_AAAICHBKNMO_OFFSET))(this);
	}

	::System::Int32 JPHBGOBKLOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_JPHBGOBKLOO_OFFSET))(this);
	}

	/*
	::AKILPCDFBMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKILPCDFBMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKILPCDFBMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NMPINLBLPOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_NMPINLBLPOF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EONDOBINJGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_EONDOBINJGH_OFFSET))(this);
	}

	::System::Boolean OGCIJDJGCMN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKILPCDFBMA_OGCIJDJGCMN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BHOLJCLGFIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_BHOLJCLGFIA_OFFSET))(this);
	}

	::System::String* OOEDIEINDLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_OOEDIEINDLB_OFFSET))(this);
	}

	::System::Int32 JFALPPAIOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_JFALPPAIOEC_OFFSET))(this);
	}

	::System::String* NFLKLILGKKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_NFLKLILGKKO_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKILPCDFBMA_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	static ::AKILPCDFBMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKILPCDFBMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKILPCDFBMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
