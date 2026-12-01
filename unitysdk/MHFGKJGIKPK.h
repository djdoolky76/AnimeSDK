#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MHFGKJGIKPK_ADFHKCBKLBG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MHFGKJGIKPK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D7E9200)
#define MHFGKJGIKPK_AMOKMPMJBCI_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define MHFGKJGIKPK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MHFGKJGIKPK_BONBMEFBKCO_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define MHFGKJGIKPK_EHFNDOJHHEH_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define MHFGKJGIKPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MHFGKJGIKPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHFGKJGIKPK_HNILJOCHFDP_OFFSET UNITYSDK_OFFSET(0x79B560)
#define MHFGKJGIKPK_PGKCENNLGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MHFGKJGIKPK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MHFGKJGIKPK_TypeDefinitionIndex = 17585;

struct alignas(4) MHFGKJGIKPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHFGKJGIKPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EHFNDOJHHEH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_EHFNDOJHHEH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PGKCENNLGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_PGKCENNLGHF_OFFSET))(this);
	}

	::System::Int32 HNILJOCHFDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_HNILJOCHFDP_OFFSET))(this);
	}

	::System::Int32 AMOKMPMJBCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_AMOKMPMJBCI_OFFSET))(this);
	}

	/*
	static ::MHFGKJGIKPK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MHFGKJGIKPK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ADFHKCBKLBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_ADFHKCBKLBG_OFFSET))(this);
	}

	::System::Boolean BONBMEFBKCO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_BONBMEFBKCO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MHFGKJGIKPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHFGKJGIKPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHFGKJGIKPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
