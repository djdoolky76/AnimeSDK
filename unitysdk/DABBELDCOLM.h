#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DABBELDCOLM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B29630)
#define DABBELDCOLM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DABBELDCOLM_BPKHMPFEOIC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DABBELDCOLM_DFNHIPFEBPJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define DABBELDCOLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DABBELDCOLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DABBELDCOLM_GKIDFEIBHOI_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DABBELDCOLM_HGCNLKCALGJ_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DABBELDCOLM_HHJCGBKEPPI_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define DABBELDCOLM_JPPKDCBMCIG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DABBELDCOLM_LGBKAABHNID_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DABBELDCOLM_PGABEAHHDLI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DABBELDCOLM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DABBELDCOLM_TypeDefinitionIndex = 10520;

struct alignas(4) DABBELDCOLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DABBELDCOLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LGBKAABHNID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_LGBKAABHNID_OFFSET))(this);
	}

	::System::Int32 JPPKDCBMCIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_JPPKDCBMCIG_OFFSET))(this);
	}

	::System::Boolean HHJCGBKEPPI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DABBELDCOLM_HHJCGBKEPPI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HGCNLKCALGJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DABBELDCOLM_HGCNLKCALGJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DFNHIPFEBPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_DFNHIPFEBPJ_OFFSET))(this);
	}

	::System::String* PGABEAHHDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_PGABEAHHDLI_OFFSET))(this);
	}

	/*
	static ::DABBELDCOLM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DABBELDCOLM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DABBELDCOLM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean GKIDFEIBHOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DABBELDCOLM_GKIDFEIBHOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* BPKHMPFEOIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DABBELDCOLM_BPKHMPFEOIC_OFFSET))(this);
	}

	/*
	::DABBELDCOLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DABBELDCOLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DABBELDCOLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
