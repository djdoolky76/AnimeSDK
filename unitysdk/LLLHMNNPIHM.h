#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLOAGPMIMGO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLLHMNNPIHM_ACAKCDAOFJP_OFFSET UNITYSDK_OFFSET(0x830E70)
#define LLLHMNNPIHM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18269EB0)
#define LLLHMNNPIHM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLLHMNNPIHM_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLLHMNNPIHM_DCBKOOHFGBJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define LLLHMNNPIHM_ELEBGJLNIKM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define LLLHMNNPIHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLLHMNNPIHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLLHMNNPIHM_HJNEMIGGMHI_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define LLLHMNNPIHM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLLHMNNPIHM_TypeDefinitionIndex = 13875;

struct alignas(4) LLLHMNNPIHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLHMNNPIHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean ACAKCDAOFJP(::System::Int32 NGPKCPFNILA, ::BLOAGPMIMGO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLOAGPMIMGO&))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_ACAKCDAOFJP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HJNEMIGGMHI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_HJNEMIGGMHI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Int32 DCBKOOHFGBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_DCBKOOHFGBJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ELEBGJLNIKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_ELEBGJLNIKM_OFFSET))(this);
	}

	/*
	::LLLHMNNPIHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLLHMNNPIHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LLLHMNNPIHM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLLHMNNPIHM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLLHMNNPIHM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
