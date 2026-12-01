#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLOAGPMIMGO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNOIMMACLJL_ACAKCDAOFJP_OFFSET UNITYSDK_OFFSET(0x7A92E0)
#define JNOIMMACLJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14567F10)
#define JNOIMMACLJL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNOIMMACLJL_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JNOIMMACLJL_DCBKOOHFGBJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define JNOIMMACLJL_ELEBGJLNIKM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JNOIMMACLJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNOIMMACLJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNOIMMACLJL_HJNEMIGGMHI_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define JNOIMMACLJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNOIMMACLJL_TypeDefinitionIndex = 15625;

struct alignas(4) JNOIMMACLJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOIMMACLJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNOIMMACLJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DCBKOOHFGBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOIMMACLJL_DCBKOOHFGBJ_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOIMMACLJL_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Boolean HJNEMIGGMHI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNOIMMACLJL_HJNEMIGGMHI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELEBGJLNIKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOIMMACLJL_ELEBGJLNIKM_OFFSET))(this);
	}

	/*
	static ::JNOIMMACLJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNOIMMACLJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNOIMMACLJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean ACAKCDAOFJP(::System::Int32 NGPKCPFNILA, ::BLOAGPMIMGO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLOAGPMIMGO&))((::PBYTE)hIl2Cpp + JNOIMMACLJL_ACAKCDAOFJP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOIMMACLJL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JNOIMMACLJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNOIMMACLJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNOIMMACLJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
